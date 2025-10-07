#include <iostream> 

#include <iomanip> 

#include <time.h> 

using namespace std;

int main()

{

	int x, y, R;

	srand((unsigned)time(NULL));

	cout << "R = "; cin >> R;

	for (int i = 0; i < 10; i++)

	{

		cout << "x = "; cin >> x;

		cout << "y = "; cin >> y;



		if (((pow(x - R, 2) + pow(y, 2) <= pow(R, 2)) && (y >= 0)) ||

			((pow(x, 2) + pow(y, 2) <= pow(R, 2)) && (y <= 0)))

			cout << "yes_1" << endl << endl;

		else  cout << "no_1" << endl << endl;

	}

	x, y = 0;



	for (int i = 0; i < 10; i++)

	{

		x = -2 * R + rand() % (2 * R + 1) * 2;

		y = -2 * R + rand() % (2 * R + 1) * 2;





		if (((pow(x - R, 2) + pow(y, 2) <= pow(R, 2)) && (y >= 0)) ||

			((pow(x, 2) + pow(y, 2) <= pow(R, 2)) && (y <= 0)))







			cout << setw(8) << setprecision(4) << x << "  |  "

			<< setw(8) << setprecision(4) << y << "  |  " << "yes" << endl;

		else

			cout << setw(8) << setprecision(4) << x << "  |  "

			<< setw(8) << setprecision(4) << y << "  |  " << "no" << endl;

	}

	return 0;

}