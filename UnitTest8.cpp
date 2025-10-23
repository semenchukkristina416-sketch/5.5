#include "pch.h"
#include "CppUnitTest.h"
#include "../5.5/5.5.cpp"  // шлях до твого коду

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest55
{
	TEST_CLASS(UnitTest55)
	{
	public:

		TEST_METHOD(Test_G1)
		{
			int n = 1;
			long long expected = 2;  // G(1) = 2
			long long actual;

			long long G1 = 2, G2 = 3, G;
			if (n == 1)
				G = G1;
			else if (n == 2)
				G = G2;
			else
			{
				for (int i = 3; i <= n; i++)
				{
					G = G1 + G2;
					G1 = G2;
					G2 = G;
				}
			}
			actual = G;
			Assert::AreEqual(expected, actual);
		}
	};
}
