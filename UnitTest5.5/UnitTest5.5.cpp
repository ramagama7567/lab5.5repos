#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab55
{
	TEST_CLASS(UnitTestLab55)
	{
	public:

		TEST_METHOD(TestPascalValues)
		{
			Assert::AreEqual(1, C(0, 0));     // верх трикутника
			Assert::AreEqual(1, C(5, 0));     // перший ряд
			Assert::AreEqual(1, C(5, 5));     // останній ряд
		}

		TEST_METHOD(TestRecursionDepth)
		{
			recursionDepth = 0;
			maxDepth = 0;

			C(5, 2);
			Assert::IsTrue(maxDepth > 0);   // глибина мала бути оновлена

		};
	};
}
