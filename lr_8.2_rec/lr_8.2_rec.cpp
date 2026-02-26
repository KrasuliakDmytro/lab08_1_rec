#include <iostream>
#include <string>

using namespace std;

/*
    Рекурсивна функція підрахунку кількості шаблонів
    де s[i-1] == ',' і s[i+1] == '-'
*/
int CountRecursive(const string& s, size_t i = 1)
{
    if (i + 1 >= s.length())
        return 0;

    int add = 0;

    if (s[i - 1] == ',' && s[i + 1] == '-')
        add = 1;

    return add + CountRecursive(s, i + 1);
}


/*
    Рекурсивна функція формування нового рядка
    із заміною ",X-" на "**"
*/
string ReplaceRecursive(const string& s, size_t i = 0)
{
    if (i >= s.length())
        return "";

    if (i + 2 < s.length() && s[i] == ',' && s[i + 2] == '-')
    {
        return "**" + ReplaceRecursive(s, i + 3);
    }

    return string(1, s[i]) + ReplaceRecursive(s, i + 1);
}


int main()
{
    string s;

    cout << "Enter string: ";
    getline(cin, s);

    int count = CountRecursive(s);
    string modified = ReplaceRecursive(s);

    cout << "Number of patterns (,X-): " << count << endl;
    cout << "Modified string: " << modified << endl;

    return 0;
}