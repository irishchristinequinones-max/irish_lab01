#include<iostream>
using namespace std;

int main (){


	int x = 10;

	int y = 20;

	int *pointx = &x, *pointy = &y;

	cout << "Before swapping:" << endl;

 cout << " x = " << *pointx << endl;

	cout << " y = " << *pointy << endl;

		cout << endl;


	swap(pointx, pointy);


	cout << "After swapping:" << endl;

	 cout << " x = " << *pointx << endl;

	 cout << " y = " << *pointy << endl;

	return 0;

}
