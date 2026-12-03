#include <iostream>
using namespace std;

template <class T>
T larger(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    cout << "Larger Integer: " << larger(10, 20) << endl;

    cout << "Larger Float: " << larger(5.5, 2.5) << endl;

    cout << "Larger Value: " << larger(100, 50) << endl;

    return 0;
}