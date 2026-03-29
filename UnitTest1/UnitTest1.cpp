#include "pch.h"
#include "CppUnitTest.h"

// підключаємо твій cpp
#include "../lab_8_2/lab_8_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestString
{
    TEST_CLASS(UnitTestString)
    {
    public:

        TEST_METHOD(Test1)
        {
            Assert::AreEqual(4, CountWordsStartingWithB("big boy brings bread"));
        }

        TEST_METHOD(Test2)
        {
            Assert::AreEqual(2, CountWordsStartingWithB("apple banana berry"));
        }

        TEST_METHOD(Test3)
        {
            Assert::AreEqual(0, CountWordsStartingWithB("cat dog elephant"));
        }

        TEST_METHOD(Test4)
        {
            Assert::AreEqual(3, CountWordsStartingWithB("Bob is bringing bread"));
        }

        TEST_METHOD(Test5)
        {
            Assert::AreEqual(2, CountWordsStartingWithB("   big   bad   wolf   "));
        }

        TEST_METHOD(Test6)
        {
            Assert::AreEqual(0, CountWordsStartingWithB(""));
        }
    };
}