/* 
*File: Salestaxchap2
*Programer: Sarah Roberts
* Date: 9/6/2025
*/
// This program is designed to calculate the sales tax on a 95$ purchace

#include <iostream>
using namespace std;

int main()
{
	float tax = 0.06 ; 
	float num1 = 0, total; 

 cout << "Please enter the total purchace amount: " ;

 cin >> num1; 

 total = num1 * tax ; 
 

 cout << " Your sales tax is " << total ;

 return 0; 

}

