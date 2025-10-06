#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

int main()
{
    double R, x, y;
    cout << "R = ";
    cin >> R;

    cout << "----- 1st method -----" << endl;

    for (int i = 0; i < 3; i++)   
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        if (((x * x + y * y <= R * R) && (x <= 0) && (y >= 0)) ||
            ((x >= 0) && (x <= R) && (y <= 0) && (y >= -2 * x) && (y >= 2 * x - 2 * R)))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    cout << endl << "----- 2nd method -----" << endl;

    srand((unsigned)time(NULL));
    for (int i = 0; i < 5; i++)   
    {
        x = 2.0 * R * rand() / RAND_MAX - R;  
        y = 2.0 * R * rand() / RAND_MAX - R; 

        cout << "x = " << setw(8) << setprecision(4) << x
            << "   y = " << setw(8) << setprecision(4) << y << "   ";

        if (((x * x + y * y <= R * R) && (x <= 0) && (y >= 0)) ||
            ((x >= 0) && (x <= R) && (y <= 0) && (y >= -2 * x) && (y >= 2 * x - 2 * R)))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    return 0;
}





