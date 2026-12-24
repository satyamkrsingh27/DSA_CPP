#include <iostream>
using namespace std;
int main()
{
    int x, y;
    int result;
    cout << "Enter first number value in integer" << endl;
    cin >> x;
    cout << "Enter second number value in integer" << endl;
    cin >> y;
    cout << "Enter the operation you want to perform" << endl;
    int z;
    cout << "1.Add\n2.Substract\n3.Multiply\n4.Division" << endl;
    cin >> z;
    switch (z)
    {
    case 1:
        result = x + y;
        break;
    case 2:
        result = x - y;
        break;
    case 3:
        result = x * y;
        break;
    case 4:
        result = x / y;
        break;
    default:
        cout << "Invalid input of choice";
    }
    cout << "Result =" << result << endl;
    return 0;
}