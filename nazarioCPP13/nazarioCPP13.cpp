// Nazario, Xavier
// June 1, 2025 ©
// Chapter 4 Assignment 2 Software Sales Challenge
// References:
// Starting out with C++: from Control Structures to Objects (10th edition) by Tony Gaddis
// https://cplusplus.com/doc/tutorial/control/
// https://cplusplus.com/doc/tutorial/operators/
// Tech with Tim - Youtube channel, videos Learn C++ With Me #12 - Switch statement and Learn C++ With Me #8 - If, Else & Else If
//	https://www.youtube.com/watch?v=uOlLs1OYSSI  - Learn C++ With Me #12 - Switch statement
//	https://www.youtube.com/watch?v=Zkr0aAdD1Ww - Learn C++ With Me #8 - If, Else & Else If

//						****** Text pg. 229 #12 Software Sales (Remeber to delete this line and extra notes comments before submitting) ******

#include <iostream>
#include <iomanip>

using namespace std;

int main() {

	// Step 1 Define Constants/Variables
	//	Need Constant PACKAGE_PRICE $99.00
	//	Need quantity to hold user input *(MUST BE >= 0)*
	//	Need price = (quantity * package_price)
	//	Need discount, rates/amount on chart given
	//	Need total_cost to hold purchase after discount compute
	const double PACKAGE_PRICE = 99.00;
	unsigned int quantity;
	double price;
	double discount_percent = 0.00; // Had to initialize to remove green line under step 3
	double discount_amount;
	double total_cost;

	// Step 2 Accept AND Validate user input
	cout << "Please enter the number of packages sold? ";
	cin >> quantity;
	if (quantity <= 0) {
		cout << "Number must be greater than 0. Please reenter the number of packages sold.";
		return 0;  
	}

	// Step 3 Determine price and then discount
	//	Use if/else if, NOT SWITCH statement (can not state all different situations in switch)
	//	Use chart given in text/assignment page
	//	NO discount for 1 - 9
	price = PACKAGE_PRICE * quantity;

	if (quantity >= 10 && quantity <= 19)
		discount_percent = 0.20;
	else if (quantity >= 20 && quantity <= 49)
		discount_percent = 0.30;
	else if (quantity >= 50 && quantity <= 99)
		discount_percent = 0.40;
	else if (quantity >= 100)
		discount_percent = 0.50;

	discount_amount = price * discount_percent; // unitialized green line?? May need to state in step 1


	// Step 4 Compute total_cost
	total_cost = price - discount_amount;

	// Step 5 Display Output
	//	Need to display units_sold, discount, quantity, total_cost
	//	Output MUST BE FORMATTED and EASILY/CLEARLY legible for user understanding
	//	Use setprecison(2) to format dollar amount to 2 decimals, fixed IS needed also (after testing)
	cout << fixed << setprecision(2);
	cout << "Number of units sold is: " << quantity << endl;
	cout << "Price (PRIOR to, IF ANY, applicable discount. $" << price << endl;
	cout << "Discount Percent is: " << (discount_percent * 100) << "%" << endl;
	cout << "Discount amount (in dollars): $" << discount_amount << endl;
	cout << "Total cost for purchase is: $" << total_cost << endl;

	return 0;
}