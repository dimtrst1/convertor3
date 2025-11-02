#include <iostream>
using namespace std;

// 1

int main()
{
    const double usd_to_uah = 41.2;
    const double usd_to_eur = 0.92;

    double usd;

    cout << "Print number in dollars: ";
    cin >> usd;

    double uah = usd * usd_to_uah;
    double eur = usd * usd_to_eur;

    cout << usd << "usd = " << uah << " uah" << endl;
    cout << usd << "usd = " << eur << " eur" << endl;
}

// 2

int main()
{
	const double price_minutes = 2;
	int h1, m1, s1;
	int h2, m2, s2;

	cout << "Print start the ride: ";
	cin >> h1 >> m1 >> s1;

	cout << "Print end the ride: ";
	cin >> h2 >> m2 >> s2;

	int sseconds = h1 * 3600 + m1 * 60 + s1;
	int eseconds = h2 * 3600 + m2 * 60 + s2;
	int difference = eseconds - sseconds;
	double minutes = difference / 60;
	double price = minutes * price_minutes;

	cout << "Duration the ride is: " << minutes << " minutes" << endl;
	cout << "Price is: " << price << " uah" << endl;
}

