
#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
  string _accountName;
  double _balance;

public:
  // Constructor
  BankAccount(string name, double balance)
  {
    _accountName = name;
    _balance = balance;
  }

  // 1. Normal Function
  void Deposit(double amount)
  {
    _balance += amount;
  }

  // 2. Const Member Function
  void Display() const
  {
    cout << "Name: " << _accountName << endl;
    cout << "Balance: " << _balance << endl;
  }

  // 3. Normal Return Type
  double GetBalance()
  {
    return _balance;
  }

  // 4. Const Return Type (By Value)
  const double GetBalanceConstValue() const
  {
    return _balance;
  }

  // 5. Return Const Reference
  const string &GetAccountName() const
  {
    return _accountName;
  }

  // 6. Return Normal Reference
  string &GetAccountNameReference()
  {
    return _accountName;
  }

  // 7. Normal Function returning const object
  const BankAccount GetAccountCopy() const
  {
    return *this;
  }
};

int main()
{
  // Normal Object
  BankAccount account1("Mohamed", 5000);

  // Const Object
  const BankAccount account2("Ahmed", 10000);

  // =================================
  // Normal Object
  // =================================

  account1.Deposit(1000); // Allowed

  account1.Display(); // Allowed

  account1.GetBalance(); // Allowed

  account1.GetAccountNameReference() = "Mofeed"; // Allowed

  // =================================
  // Const Object
  // =================================

  account2.Display(); // Allowed

  account2.GetBalanceConstValue(); // Allowed

  account2.GetAccountName(); // Allowed

  // account2.Deposit(1000);    // ERROR

  // account2.GetBalance();     // ERROR

  // account2.GetAccountNameReference(); // ERROR

  return 0;
}
