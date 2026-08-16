#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int max_rep = 1;
    int rep = 1;
    for (int i = 1; i < s.length(); i++)
    {
        if (s[i] == s[i - 1])
        {
            rep += 1;
        }
        else
        {
            rep = 1;
        }
        max_rep = max(max_rep, rep);
    }
    cout << max_rep << endl;
    return 0;
}