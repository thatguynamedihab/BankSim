
#include <iostream>
using namespace std;

int main(int argc, char* argv[])
{
    int AccountBalance = 0;
    int UserAction;
    int WithdrawAmount = 0;
    int DepositAmount = 0;
    cout << "Your account balance is " << AccountBalance << endl;
    cout << "1.Deposit, 2.Withdraw, 3.Check your balance, 4.Quit" << endl;
    cin >> UserAction;
    while (UserAction != 4)
    {
       switch (UserAction)
       {
           case 1:
           cout << "Amount to deposit: ";
           cin >> DepositAmount;
           AccountBalance += DepositAmount;
           cout << "Your balance is " << AccountBalance << endl;
           cout << "Choose an action please: 1.Deposit, 2.Withdraw, 3.Check your balance , 4.Quit" << endl;
           cin >> UserAction;
           break;
           case 2:
           cout << "Amount to withdraw: ";
           cin >> WithdrawAmount;
           if (WithdrawAmount <= AccountBalance)
           {
               AccountBalance -= WithdrawAmount;
               cout << "Your balance is " << AccountBalance << endl;
               cout << "Choose an action please: 1.Deposit, 2.Withdraw, 3.Check your balance , 4.Quit" << endl;
               cin >> UserAction;
           }
           else
           {
               cout << "Account does not have enough balance." << endl;
               cout << "Your account balance is " << AccountBalance << endl;
               cout << "1.Deposit, 2.Withdraw, 3.Check your balance, 4.Quit" << endl;
               cin >> UserAction;
           }
           break;
           default:
           cout << "Your account balance is " << AccountBalance << endl;
           cout << "1.Deposit, 2.Withdraw, 3.Check your balance, 4.Quit" << endl;
           cin >> UserAction;
       }
    }
    cout << "Your balance is " << AccountBalance << endl;
    cout << "Thank you." << endl;
        
    return 0;
}
