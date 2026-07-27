#include<iostream>
using namespace std;

int main()
{
    long long int a , b ;
    cin >> a >> b;
    int mul = a*b;
    int sum = a+b;
    int sub = a-b;
    cout << a <<" + " << b << " = " << sum << endl;
    cout << a <<" * " << b << " = " << mul << endl;
    cout << a <<" - " << b << " = " << sub << endl;

    return 0;
}