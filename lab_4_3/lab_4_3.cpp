#include <iostream>
#include <cmath>
#include <iomanip>


using namespace std;

int main() {

	double x, a, b, c, F, xp, xd, xk;

	cout << "a = "; cin >> a;
	cout << "b = "; cin >> b;
	cout << "c = "; cin >> c;
	cout << "xp = "; cin >> xp;
	cout << "xd = "; cin >> xd;
	cout << "xk = "; cin >> xk;
	cout << fixed;
	cout << "-------------------------" << endl;
	cout << "|" << setw(10) << "x" << " |"
		<< setw(10) << "F" << " |" << endl;
	cout << "-------------------------" << endl;
	
	x = xp;
	while (x <= xk) {

		if (c < 0 && x != 0)
			F = -a * x - c;
		else
			if (c > 0 && x == 0)
				F = (x - a) / -c;
			else
				F = b * x / (c - a);
		cout << "|" << setw(10) << setprecision(2) << x
			<< " |" << setw(10) << setprecision(2) << F
			<< " |" << endl;
		x += xd;
	}
	
	
	F = 0;
	x = xp; 
	
	cout << endl;
	cout << "-------------------------" << endl;
	cout << "|" << setw(10) << "x" << " |"
		<< setw(10) << "F" << " |" << endl;
	cout << "-------------------------" << endl;
	

	do {
		if (c < 0 && x != 0)
			F = -a * x - c;
		else
			if (c > 0 && x == 0)
				F = (x - a) / -c;
			else
				F = b * x / (c - a);
		cout << "|" << setw(10) << setprecision(2) << x
			<< " |" << setw(10) << setprecision(2) << F
			<< " |" << endl;
		x += xd;
	} while (x <= xk);

	F = 0;
	x = xp;
	cout << endl;
	cout << "-------------------------" << endl;
	cout << "|" << setw(10) << "x" << " |"
		<< setw(10) << "F" << " |" << endl;
	cout << "-------------------------" << endl;

	for (x; x <= xk; x += xd ) {
		if (c < 0 && x != 0)
			F = -a * x - c;
		else
			if (c > 0 && x == 0)
				F = (x - a) / -c;
			else
				F = b * x / (c - a);
		cout << "|" << setw(10) << setprecision(2) << x
			<< " |" << setw(10) << setprecision(2) << F
			<< " |" << endl;
	}

	cout << endl;
	cout << "-------------------------" << endl;
	cout << "|" << setw(10) << "x" << " |"
		<< setw(10) << "F" << " |" << endl;
	cout << "-------------------------" << endl;
	for (x = xk; x >= xp; x -= xd) {
		if (c < 0 && x != 0)
			F = -a * x - c;
		else
			if (c > 0 && x == 0)
				F = (x - a) / -c;
			else
				F = b * x / (c - a);
		cout << "|" << setw(10) << setprecision(2) << x
			<< " |" << setw(10) << setprecision(2) << F
			<< " |" << endl;
	}
	

	return 0;

}