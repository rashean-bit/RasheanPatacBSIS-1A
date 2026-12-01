#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double loan, rate, balance;
    int months;

    cout << "=========================================================" << endl;
    cout << "                   LOAN AMORTIZATION                     " << endl;
    cout << "=========================================================" << endl;
    cout << "Loan amount: ";
    cin >> loan;

    if (loan <= 0){
        cout << "Invalid Input!" << endl;
        return 0;
    }

    cout << "Annual interest rate (%): ";
    cin >> rate;

    if (rate <= 0){
        cout << "Invalid Input!" << endl;
        return 0;
    }

    cout << "Term (months): ";
    cin >> months;

    if (months <= 0){
        cout << "Invalid Input!" << endl;
        return 0;
    }

    double r = rate / 100 / 12;


    double factor = 1;
    for (int i = 1; i <= months; i++) {
        factor = factor * (1 + r);
    }


    double payment = loan * r * factor / (factor - 1);


    balance = loan;
    double totalInterest = 0;

    cout << fixed << setprecision(2);
    cout << "\nMonth\tPayment\t\tPrincipal\tInterest\tBalance\n";
    cout << "---------------------------------------------------------\n";

    for (int month = 1; month <= months; month++) {
        double interest = balance * r;
        double principal = payment - interest;
        balance = balance - principal;
        totalInterest = totalInterest + interest;

        if (balance < 0.005) balance = 0;

    cout << month << "\t" << payment << "\t\t" << principal << "\t\t"
             << interest << "\t\t" << balance << endl;
    }

    cout << "=========================================================" << endl;
    cout << "                   LOAN AMORTIZATION                     " << endl;
    cout << "=========================================================" << endl;

    cout << "Total Interest: " << totalInterest << endl;
    cout << "Total Payment : " << loan + totalInterest << endl;

    return 0;
}
