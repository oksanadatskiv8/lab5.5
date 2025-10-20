#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

int f(int n)
{
    if (n == 1)
    {
        return 1;
    }
    if (n % 2 == 0)
    {
        return 2 * f(n / 2) - 1;
    }
    else
    {
        return 2 * f(n / 2) + 1;
    }
}


namespace UnitTest55
{
    TEST_CLASS(UnitTest55)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            int t;
            t = f(1);
            Assert::AreEqual(1, t);
        }
        TEST_METHOD(TestMethod2)
        {
            int t;
            t = f(2);
            Assert::AreEqual(1, t);
		}
        TEST_METHOD(TestMethod3)
        {
            int t;
            t = f(3);
            Assert::AreEqual(3, t);
        }
        TEST_METHOD(TestMethod4)
        {
            int t;
            t = f(5);
            Assert::AreEqual(3, t); 
		}
        TEST_METHOD(TestMethod5)
        {
            int t;
            t = f(10);
            Assert::AreEqual(5, t);
        }
        TEST_METHOD(TestMethod6)
        {
            int t;
            t = f(100);
            Assert::AreEqual(73, t);
		}
    };
}