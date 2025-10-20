#include <iostream>
#include <windows.h>

using namespace std;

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

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Error: n must be > 0" << endl;
        system("pause");
        return 1;
    }

    int repetitions = 0;
    int x;

    cout << "\n--- First Round ---" << endl;
    cout << "n: " << n << endl;
    x = f(n);
    cout << "x: " << x << endl;

    while (x != n) {
        repetitions++;
        n = x;
        cout << "\n--- Next Round ---" << endl;
        cout << "n: " << n << endl;
        x = f(n);
        cout << "x: " << x << endl;
    }

    cout << "\n==========================================" << endl;
    cout << "Process finished!" << endl;
    cout << "Repetitions: " << repetitions << endl;
    cout << "Final x: " << x << endl;
    cout << "==========================================" << endl;

    system("pause");
    return 0;
}