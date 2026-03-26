//#include<iostream>
//#include<string>
//#include<vector>
//using namespace std;
//
//class Transaction
//{
//public:
//    string type;
//    int amount;
//
//    Transaction(string t, int a)
//    {
//        type = t;
//        amount = a;
//    }
//
//    void show()
//    {
//        cout << type << " : " << amount << endl;
//    }
//};
//
//class Customer
//{
//private:
//    int id;
//    string name;
//
//public:
//    void setData()
//    {
//        cout << "Enter Customer ID: ";
//        cin >> id;
//        cin.ignore();
//
//        cout << "Enter Customer Name: ";
//        getline(cin, name);
//    }
//
//    string getName()
//    {
//        return name;
//    }
//};
//
//class Account
//{
//private:
//    int accNum;
//    float balance;
//    vector<Transaction> history;
//
//public:
//    Account()
//    {
//        accNum = 0;
//        balance = 0;
//    }
//
//    void createAccount(int num)
//    {
//        accNum = num;
//
//        cout << "Enter initial balance: ";
//        cin >> balance;
//
//        cout << "Account " << accNum << " created successfully!" << endl;
//    }
//
//    int getAccountNumber()
//    {
//        return accNum;
//    }
//
//    float getBalance()
//    {
//        return balance;
//    }
//
//    void deposit()
//    {
//        int amount;
//
//        cout << "Enter deposit amount: ";
//        cin >> amount;
//
//        if (amount > 0)
//        {
//            balance += amount;
//            history.push_back(Transaction("DEPOSIT", amount));
//
//            cout << "Deposit successful!" << endl;
//            cout << "Current Balance: " << balance << endl;
//        }
//        else
//        {
//            cout << "Invalid amount!" << endl;
//        }
//    }
//
//    void withdraw()
//    {
//        int amount;
//
//        cout << "Enter withdraw amount: ";
//        cin >> amount;
//
//        if (amount > 0 && amount <= balance)
//        {
//            balance -= amount;
//            history.push_back(Transaction("WITHDRAW", amount));
//
//            cout << "Withdraw successful!" << endl;
//            cout << "Current Balance: " << balance << endl;
//        }
//        else
//        {
//            cout << "Transaction failed!" << endl;
//        }
//    }
//
//    void transfer(Account& receiver, int amount)
//    {
//        if (amount > 0 && amount <= balance)
//        {
//            balance -= amount;
//            receiver.balance += amount;
//
//            history.push_back(Transaction("TRANSFER OUT", amount));
//            receiver.history.push_back(Transaction("TRANSFER IN", amount));
//
//            cout << "Transfer successful!" << endl;
//        }
//        else
//        {
//            cout << "Transfer failed!" << endl;
//        }
//    }
//
//    void showDetails(string name)
//    {
//        cout << "\nAccount Number: " << accNum << endl;
//        cout << "Customer Name: " << name << endl;
//        cout << "Balance: " << balance << endl;
//    }
//
//    void showHistory()
//    {
//        cout << "\nTransaction History\n";
//
//        if (history.empty())
//        {
//            cout << "No transactions yet." << endl;
//            return;
//        }
//
//        for (auto& t : history)
//        {
//            t.show();
//        }
//    }
//};
//
//class Bank
//{
//private:
//    vector<Account> accounts;
//    Customer customer;
//
//    Account* findAccount(int num)
//    {
//        for (auto& acc : accounts)
//        {
//            if (acc.getAccountNumber() == num)
//                return &acc;
//        }
//        return nullptr;
//    }
//
//public:
//
//    void addCustomer()
//    {
//        customer.setData();
//        cout << "Customer added successfully!" << endl;
//    }
//
//    void createAccount(int num)
//    {
//        if (findAccount(num))
//        {
//            cout << "Account already exists!" << endl;
//            return;
//        }
//
//        Account newAccount;
//        newAccount.createAccount(num);
//
//        accounts.push_back(newAccount);
//    }
//
//    void deposit(int num)
//    {
//        Account* acc = findAccount(num);
//
//        if (acc)
//            acc->deposit();
//        else
//            cout << "Account not found!" << endl;
//    }
//
//    void withdraw(int num)
//    {
//        Account* acc = findAccount(num);
//
//        if (acc)
//            acc->withdraw();
//        else
//            cout << "Account not found!" << endl;
//    }
//
//    void transfer(int from, int to, int amount)
//    {
//        Account* sender = findAccount(from);
//        Account* receiver = findAccount(to);
//
//        if (sender && receiver)
//            sender->transfer(*receiver, amount);
//        else
//            cout << "One or both accounts not found!" << endl;
//    }
//
//    void showAccount(int num)
//    {
//        Account* acc = findAccount(num);
//
//        if (acc)
//            acc->showDetails(customer.getName());
//        else
//            cout << "Account not found!" << endl;
//    }
//
//    void showHistory(int num)
//    {
//        Account* acc = findAccount(num);
//
//        if (acc)
//            acc->showHistory();
//        else
//            cout << "Account not found!" << endl;
//    }
//
//    void showAllAccounts()
//    {
//        cout << "\nAll Accounts:\n";
//
//        if (accounts.empty())
//        {
//            cout << "No accounts available." << endl;
//            return;
//        }
//
//        for (auto& acc : accounts)
//        {
//            cout << "Account: " << acc.getAccountNumber()
//                << "   Balance: " << acc.getBalance() << endl;
//        }
//    }
//};
//
//int main()
//{
//    Bank bank;
//
//    cout << "-------BANKING SYSTEM--------" << endl;
//
//    bank.addCustomer();
//
//    int accNum;
//    char more;
//
//    do
//    {
//        cout << "Enter account number: ";
//        cin >> accNum;
//
//        bank.createAccount(accNum);
//
//        cout << "Do you want to create another account? (y/n): ";
//        cin >> more;
//
//    } while (more == 'y' || more == 'Y');
//
//    char choice;
//
//    do
//    {
//        cout << endl;
//        cout << "-------MENU-------" << endl;;
//        cout << "1. Deposit"<<endl;
//        cout << "2. Withdraw"<<endl;
//        cout << "3. Transfer"<<endl;
//        cout << "4. Show Account"<<endl;
//        cout << "5. Transaction History" << endl;;
//        cout << "6. Show All Accounts"<<endl;
//        cout << "Enter choice: ";
//
//        cin >> choice;
//
//        int acc, acc1, amount;
//
//        if (choice == 1)
//        {
//            cout << "Account number: ";
//            cin >> acc;
//
//            bank.deposit(acc);
//        }
//
//        else if (choice == 2)
//        {
//            cout << "Account number: ";
//            cin >> acc;
//
//            bank.withdraw(acc);
//        }
//
//        else if (choice == 3)
//        {
//            cout << "From account: ";
//            cin >> acc;
//
//            cout << "To account: ";
//            cin >> acc1;
//
//            cout << "Enter Amount: ";
//            cin >> amount;
//
//            bank.transfer(acc, acc1, amount);
//        }
//
//        else if (choice == 4)
//        {
//            cout << "Enter Account number: ";
//            cin >> acc;
//
//            bank.showAccount(acc);
//        }
//
//        else if (choice == 5)
//        {
//            cout << "Enter Account number: ";
//            cin >> acc;
//
//            bank.showHistory(acc);
//        }
//
//        else if (choice == 6)
//        {
//            bank.showAllAccounts();
//        }
//
//        else
//        {
//            cout << "Invalid option!" << endl;
//        }
//
//        cout << "Do you want to perform another transaction? (y/n): ";
//        cin >> choice;
//
//    } while (choice == 'y' || choice == 'Y');
//
//    cout << "Thank you!" << endl;
//
//    return 0;
//}