
#include <iostream>

using namespace std;
int main()
{
    int x;
    cin >> x;
    cin.ignore();
    // without space
    char s[100];
    // cin >> s;
    // cout << s<<endl;
    // with space
    cin.getline(s, 100);
    cout << x << endl
         << s;
}