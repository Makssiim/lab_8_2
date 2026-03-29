#include <iostream>
#include <string>

using namespace std;

// Функція рахує кількість слів, що починаються з 'b'
int CountWordsStartingWithB(const string s)
{
    int count = 0;
    size_t start = 0, finish;

    while ((start = s.find_first_not_of(' ', start)) != -1)
    {
        finish = s.find(' ', start);

        if (finish == -1)
            finish = s.length();

        // перевірка першої букви слова
        if (s[start] == 'b' || s[start] == 'B')
            count++;

        start = finish + 1;
    }

    return count;
}

int main()
{
    string str;

    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "Number of words starting with 'b': "
        << CountWordsStartingWithB(str) << endl;

    return 0;
}