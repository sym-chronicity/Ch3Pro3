#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    double rate;
    double payments;
    double loan;
    double payment;

    std::cout << "Please enter the rate"
              << " of the loan as a"
              << " percentage"
              << '\n';
    std::cin >> rate;
    rate /= 100;
    std::cout << "How many payments"
              << '\n';
    std::cin >> payments;
    std::cout << "How much is the loan?"
              << '\n';
    std::cin >> loan;

    // mathjax:\frac{r(1+r)^N}{1+r^N-1}*L
    payment = 
        ((rate * pow((1+rate), payments))
        /
        (pow((1+rate), payments) - 1))
        * loan;

    const int PADDING = 40;
    std::cout << std::setw(PADDING) << std::left 
              <<"Loan amount:"
              << std::right << "$ " << loan;

    std::cout << std::setw(PADDING) << std::left 
              <<"\nMonthly interest rate:" 
              << std::right
              << rate*100 << "%";

    std::cout << std::setw(PADDING) << std::left 
              <<"\nNumber of payments:" 
              << std::right
              << payments;

    std::cout << std::setw(PADDING) << std::left 
              <<"\nMonthly Payment:" 
              << "$ " << std::right
              << payment;

    std::cout << std::setw(PADDING) << std::left 
              <<"\nAmount Paid Back:" 
              << "$ " << std::right
              << payment * payments; 
    std::cout << std::setw(PADDING) << std::left 
              <<"\nInterest Paid:"
              << "$ " << std::right
              << (payment * payments) - loan;
}