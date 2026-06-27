#include<iostream>
#include<vector>
using namespace std;
class BankAccount{
    private:
        string name;
        int accountNum;
        double balance;
    public:
        BankAccount(string n,int ac, double bal){
            name=n;
            accountNum=ac;
            balance=bal;

        }
        string getName(){
            return name;
        }
        int getAccountNum(){
            return accountNum;
        }
        double getBalance()
        {
            return balance;
        }
        void deposit(double amount){
            balance=balance+amount;
        }
        void withdraw(double amount){
            if(balance>=amount){
                balance=balance-amount;
                cout<<"withhdrawn successfully"<<endl;
            }
            else{
                cout<<"Insufficient balance"<<endl;
            }
        }
};

class BankManagement{
    private:
        vector<BankAccount>accounts;
        public:
        void AddAccount(string name,int accountNum,double balance){
           accounts.push_back(BankAccount(name,accountNum,balance)); 
        }
        void showAllAccounts(){
            cout<<"All Accounts Holders"<<endl;
            for(int i=0;i<accounts.size();i++){
                cout<<"Name:"<<accounts[i].getName()<<"Account Number:"<<accounts[i].getAccountNum()<<"Balance:"<<accounts[i].getBalance()<<endl;
            }
        }
        void searchAccount(int account){
            cout<<"Account Holder Details"<<endl;
            for(int i=0;i<accounts.size();i++){
                if(accounts[i].getAccountNum()==account){
                    cout<<"name:"<<accounts[i].getName()<<"Account number:"<<accounts[i].getAccountNum()<<"Balance:"<<accounts[i].getBalance()<<endl;
                }            }
        }
        BankAccount* findAccount(int accountNum){
            for(int i=0;i<accounts.size();i++){
                if(accounts[i].getAccountNum()==accountNum){
                    return &accounts[i];
                }

            }

        }

    };

main(){
    BankManagement bank;
    int choice;
    char op;
    do{
    
    cout<<"\t\t:: BankManagement System"<<endl;
    cout<<"\t\t\t main Menu"<<endl;
    cout<<"\t\t1. Create Account"<<endl;
    cout<<"\t\t2. Show all  Account"<<endl;
    cout<<"\t\t3.Search Account"<<endl;
    cout<<"\t\t4.Deposit Money"<<endl;
    cout<<"\t\t5.Withdraw Money"<<endl;
    cout<<"\t\t6.Exit"<<endl;
    cout<<"\t\t------------------------------"<<endl;
    cout<<"\t\tEnter your choice: ";
    cin>>choice;
    switch(choice){
        case 1:{
            string name;
            int accountNum;
            double balance;
            cout<<"Enter Name: ";
            cin>>name;
            cout<<"Enter Account Number: ";    
            cin>>accountNum;
            cout<<"Enter Balance: ";
            cin>>balance;   
            bank.AddAccount(name,accountNum,balance);
            cout<<"Account Created Successfully!"<<endl;
            break;
        }
       case 2:{
            bank.showAllAccounts();
            break;
}
        case 3:{
            int accountNum;
            cout<<"Enter Account Number:";
            cin>>accountNum;
            bank.searchAccount(accountNum);
            break;
        }
        case 4:{
            int accountNum;
            double amount;
            cout<<"Enter Account number to Deposit money:";
            cin>>accountNum;
            BankAccount* account=bank.findAccount(accountNum);
            if(account!=NULL){
                cout<<"Enter Amount ot deposit:";
                cin>>amount;
                account->deposit(amount);
                cout<<"Amount deposited successfully!"<<endl;

            }
            else{
                cout<<"Account not found!"<<endl;
            }
             break;
        }
        case 5:{
            int accountNum;
            double amount;
            cout<<"Enter Account number to Withdraw money:";
            cin>>accountNum;
            BankAccount* account=bank.findAccount(accountNum);
            if(account!=NULL){
                cout<<"Enter Amount to withdraw:";
                cin>>amount;
                account->withdraw(amount);
            }
            else{
                cout<<"Account not found!"<<endl;
            }
             break;
        }
        case 6:{
            cout<<"Exiting the program. Thank you!"<<endl;
            exit(0);
             break;
        }

    }
    cout<<"Do you want to continue or Exit [yes/No] ??";
    cin>>op;

    }while(op=='y' || op=='Y');
  

    


}