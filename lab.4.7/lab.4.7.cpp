#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    // xp, xk - початок і кінець діапазону x
    // dx - крок, eps - точність
    // a - поточний член ряду, R - співвідношення a_n / a_{n-1}
    // S - сума ряду
    double xp, xk, x, dx, eps, a, R, S;
    int n;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

   
    cout << fixed;
    cout << "----------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(10) << "ln(x)" << " |"
        << setw(13) << "S" << " |"
        << setw(7) << "N" << " |"
        << endl;
    cout << "----------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        // Ініціалізація для кожного нового x
        // Початковий член a_0 = x-1 (при n=0)
        a = x - 1.0;
        S = a;
        n = 0;

        // Обчислення наступних доданків a_1, a_2, ...
        do {
            n++; // n - індекс поточного члена a_n

            // Співвідношення R = a_{n} / a_{n-1} = - (x-1) * n / (n+1)
            R = -(x - 1.0) * (double)n / (n + 1.0);

            a *= R; // a_n = a_{n-1} * R
            S += a; // S = S + a_n

        } while (abs(a) >= eps); // Поки модуль доданка більший за точність

        // Виведення результатів
        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(10) << setprecision(5) << log(x) << " |" // log(x) - це ln(x)
            << setw(13) << setprecision(7) << S << " |"
            << setw(7) << n << " |"
            << endl;

        x += dx;
    }
    cout << "---------------------------------------------------------" << endl;

    return 0;
}