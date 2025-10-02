// Andrew Stein 
// 5/1/2023
// The purpose of this program is to calculate numbers 1 - 4 multiplied by 1 - 9 in a grid using loops

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int placeHolderVariableForOutput = 0;
	for (int accumulator = 1; accumulator < 5;) {
		
		cout << accumulator;
		for (int counterForInnerLoop = 0; counterForInnerLoop < 10;) {
			
			placeHolderVariableForOutput = accumulator * counterForInnerLoop;
				cout << "   " << placeHolderVariableForOutput << "   ";
				counterForInnerLoop += 1;
		}//end
		cout << endl;
		accumulator += 1;
	}//end 
	system("pause");
	return 0;
	}	//end of main function