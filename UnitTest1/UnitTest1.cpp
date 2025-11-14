#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_05_5/lab_05_5.cpp" 


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(SequenceTest)  
	{
	public:

		TEST_METHOD(TestV10Calculation) 
		{
			// Вхідні дані для тесту
			a = 1;
			b = 1;
			c = 1;
			m = 100;
			int n = 10;
			// Ініціалізація векторів
			V.assign(n + 1, 0);
			calculated.assign(n + 1, false);
			// Встановлення початкових значень
			V[1] = 1;
			V[2] = 1;
			calculated[1] = true;
			calculated[2] = true;

			// Виклик функції для обчислення V[n]
			long long result = generateV(n);

			// Очікуване значення для V[10] при заданих параметрах: (67 + 41 + 1) mod 100 = 109 mod 100 = 9
			long long expected = 9; 

			// Перевірка результату
			Assert::AreEqual(expected, result, L"V[10] має дорівнювати 9.");
		}
	};
}