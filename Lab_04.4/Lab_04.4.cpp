#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    double R;
    double xp, xk, dX;

    double x;
    double y;

    cout << "Enter R: ";
    cin >> R;

    cout << "Enter X_start: ";
    cin >> xp;
    cout << "Enter X_end: ";
    cin >> xk;
    cout << "Enter dX: ";
    cin >> dX;

    cout << endl;
    cout << "---------------------------------" << endl;
    cout << "|     X     |       Y       |" << endl;
    cout << "---------------------------------" << endl;

    cout << fixed << setprecision(6);

    x = xp;
    while (x <= xk)
    {
        double temp_sqrt_arg;

        if (x < -6 - R) {
            y = -R;
        }
        else if (x <= -6) {
            temp_sqrt_arg = R * R - pow(x + 6, 2);
            y = -R - sqrt(temp_sqrt_arg);
        }
        else if (x < -R) {
            y = (R / (6 - R)) * (x + R);
        }
        else if (x <= 0) {
            temp_sqrt_arg = R * R - x * x;
            y = sqrt(temp_sqrt_arg);
        }
        else if (x <= 3) {
            y = R - (R / 3) * x;
        }
        else {
            y = (R / 6) * (x - 3);
        }

        cout << "| " << setw(9) << x << " | ";
        cout << setw(13) << y << " |" << endl;

        x += dX;
    }

    cout << "---------------------------------" << endl;

    return 0;
}
