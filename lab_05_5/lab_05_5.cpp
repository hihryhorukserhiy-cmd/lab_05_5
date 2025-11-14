#include <iostream>
#include <vector> // Для використання векторів  
#include <cstdlib> // Для rand() та srand() 
#include <ctime>

using namespace std;



long long a, b, c, m;
vector<long long> V;      
vector<bool> calculated;   



/**
 * Рекурсивна функція для обчислення V[i]  
 * V_i = (a * V_{i-1} + b * V_{i-2} + c) mod m
 */
long long generateV(int i) {
    // 1. Умова зупинки:
    // Якщо значення V[i] вже обчислено (calculated[i] == true), просто повертаємо його.
    if (calculated[i])
        return V[i];

    // 2. Рекурсивний крок:
    // Викликаємо функцію для обчислення V_{i-1} та V_{i-2}.
    // Оскільки V[i-1] та V[i-2] будуть обчислені та збережені, тут немає повторних обчислень.

    // Обчислення по частинах для запобігання переповненню
    long long term1 = (a * generateV(i - 1)) % m;
    long long term2 = (b * generateV(i - 2)) % m;

    V[i] = (term1 + term2 + c) % m;
    calculated[i] = true; // Позначаємо, що обчислення завершено

    return V[i];
}

int main() {
   
    srand(time(NULL));

    int n;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "m = "; cin >> m;
    cout << "n (kilkist elementiv) = "; cin >> n;

    if (n < 2) {
        cout << "Error: Kilkist elementiv 'n' povynna buty bilshe abo dorivnyuvaty 2." << endl;
        return 1;
    }

    // Розмір векторів: n + 1, оскільки використовуємо нумерацію з 1
    V.assign(n + 1, 0);
    calculated.assign(n + 1, false);

    // Встановлення початкових значень (Базовий випадок для рекурсії)
    // Ці елементи є "готовими" і зупинять рекурсію.
    V[1] = rand() % m;
    V[2] = rand() % m;
    calculated[1] = true;
    calculated[2] = true;

    cout << "V[1] (random seed) = " << V[1] << endl;
    cout << "V[2] (random seed) = " << V[2] << endl;

   
    for (int i = 3; i <= n; i++) {
        generateV(i);
    }
    // -----------------------------------------------------

    // Вивід
    cout << "\nPoslidovnist:\n";
    for (int i = 1; i <= n; i++) {
        // Ми просто виводимо збережені результати з вектора V
        cout << "V[" << i << "] = " << V[i] << endl;
    }

    return 0;
}