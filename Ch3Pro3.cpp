#include <iostream>
#include <cmath>
#include <iomanip>
/*
 * 
 * Code File Name: Chapter3Exercise3.cpp
 *
 * Programmer: Avery Ayers
 *
 * Due Date: 03/01/2026
 *
 * Requirements: 
 * Create a program that takes information about a loan and determines
 * some general information about said loan for the user.
 *
 */

 /* //////////////////// Pseudocode //////////////////// 
  * Prompt user for information and determine information
  *     Ask user for the rate, number of payments, and loan amount
  *     Use formula to determine how much should be paid per month
  * Display results
  *     Neatly print out information reguarding the loan
  */

int main() {
    for(int i = 0; i<3; i++) {
        std::cout << std::setfill('_') << std::setw(50) << '_' << 
        std::setfill(' ') << '\n';
        std::cout << "Running test " << 1+i << '\n';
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

        payment = 
            ((rate * pow((1+rate), payments))
            /
            (pow((1+rate), payments) - 1))
            * loan;

        const int PADDING = 30;

        std::cout << std::left << std::setw(PADDING) << "Loan amount:"
                << std::right << "$ " << loan << '\n';

        std::cout << std::left << std::setw(PADDING) << "Monthly interest rate:"
                << std::right << rate * 100 << "%\n";

        std::cout << std::left << std::setw(PADDING) << "Number of payments:"
                << std::right << payments << '\n';

        if(payment == 0 || rate == 0) {
            std::cout << std::left << std::setw(PADDING) << "Monthly Payment:"
                    << std::right << "$ 0" << '\n';

            std::cout << std::left << std::setw(PADDING) << "Amount Paid Back:"
                    << std::right << "$ " << loan << '\n';

            std::cout << std::left << std::setw(PADDING) << "Interest Paid:"
                    << std::right << "$ 0 \n";
            
        } else {
            std::cout << std::left << std::setw(PADDING) << "Monthly Payment:"
                    << std::right << "$ " 
                    << payment << '\n';

            std::cout << std::left << std::setw(PADDING) << "Amount Paid Back:"
                    << std::right << "$ " << payments * payment << '\n';

            std::cout << std::left << std::setw(PADDING) << "Interest Paid:"
                    << std::right << "$ " 
                    << (payments * payment) - loan << '\n';
        }
    }
}