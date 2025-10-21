#include <iostream>
using namespace std;

int main()
{
	int n = 0, ganjil = 0, genap = 0;
	cout << "Masukkan jumlah data : ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		if (i % 2 == 0) {
			genap += i;
		}
		else {
			ganjil += i;
		}
	}
	cout << "Jumlah total bilangan ganjil : " << ganjil << endl;
	cout << "Jumlah total bilangan genap : " << genap << endl;
	return 0;
}