#include <iostream>
#include <iomanip>
#include <string>

void showBalance(double balance);
void deposit(double &balance);
void withdraw(double &balance);
int main(){
    std::string input;
    double balance = 0.00;
    int choice;
    do{
    std::cout << "Welcome to the Bank Application!\n";
    std::cout << "********************************\n";
    std::cout << "What do you want to do?:\n";
    std::cout << "1. Deposit money.\n";
    std::cout << "2. Withdraw money.\n";
    std::cout << "3. Show balance.\n";
    std::cout << "4. Close the program.\n";
    std::getline(std::cin, input);

    try{
        choice = std::stoi(input);
        switch(choice){
        case 1: 
            deposit(balance);
            showBalance(balance);
            break;
        case 2:
            withdraw(balance);
            showBalance(balance); 
            break;
        case 3:
            showBalance(balance);
            break;
        case 4:
            std::cout << "Thank you for your visit.\n";
            break;
        default:
            std::cout << "Invalid response. Please enter 1-4.\n";
        }
    }
    catch(const std::exception& e){
        std::cout << "Invalid response. Please enter 1-4.\n";
        choice = -1;
    }
    }
    while(choice != 4);

    return 0;
}
void showBalance(double balance){
    std::cout << "Your current balance is: $" << std::fixed << std::setprecision(2) << balance << "\n";
}
void deposit(double &balance){
    std::string input;
    double amount;
    while(true){
    std::cout << "How much money you want to deposit?: ";
    std::getline(std::cin, input);
    try{
        double amount = std::stod(input);
        if(amount <= 0){
            std::cout << "Please enter a positive amount.\n";
        }
        else{
            balance += amount;
            break;
        }
    }
    catch(const std::exception& e){
        std::cout << "Invalid amount. Please enter a numeric value.\n";
    }
    }
}
void withdraw(double &balance){
    std::string input;
    double amount;
    while(true){
    std::cout << "How much money you want to withdraw?: ";
    std::getline(std::cin, input);
    try{
        double amount = std::stod(input);
        if(amount <= 0){
            std::cout << "Please enter a positive amount.\n";
        }
        else if(amount > balance){
            std::cout << "Insufficient funds. Your current balance is $" << std::fixed << std::setprecision(2) << balance << "\n";
        }
        else{
            balance -= amount;
            break;
        }
    }
    catch(const std::exception& e){
        std::cout << "Invalid amount. Please enter a numeric value.\n";
    }
    }
}