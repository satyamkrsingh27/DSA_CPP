#include <iostream>
using namespace std;
int main()
{
    int x, y;
    int factorial = 1;
    cout << "Enter the number which you want factorial of" << endl;
    cin >> x;
    for (y = 1; y <= x; y++)
    {
        factorial = factorial * y;
    }
    cout << "factorial = " << factorial << endl;
}
