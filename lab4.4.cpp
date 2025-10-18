#include <iostream> 
#include <iomanip> 
#include <cmath> 

using namespace std;

int main()
{
    double R1, R2, xp, xk, dx, x, y;
	cout << "R1 = "; cin >> R1;
	cout << "R2 = "; cin >> R2;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
        << setw(7) << "y" << "       |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x < -2 * R2)
            y = 0;
        else 
            if (x < 0)
            y = sqrt(R2 * R2 - pow(x + R2, 2));
        else 
            if (x < R1)
            y = -sqrt(R1 * R1 - pow(x - R1, 2));
        else 
            if (x < 2 * R1)
            y = -R1;
        else 
           if (x <= 2 * R1 + 1)
            y = sqrt(R2 * R2 - pow(x - 2 * R1, 2));
        else
            y = 0;
        cout << "|" << setw(7) << x << " | " << setw(10) << y << " |" << endl;
		x += dx;
    }
    cout << "---------------------------" << endl;

    return 0;
}
