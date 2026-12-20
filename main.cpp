#include <iostream>

int main() {
    bool booked[5] = {};
    int table, guests;

    std::cout << "TableBooking: tables 1-5, 1-4 guests each.\n";
    std::cout << "Enter 0 instead of a table number to exit.\n";

    while (true) {
        std::cout << "Table number: ";
        if (!(std::cin >> table) || table == 0) return 0;

        if (table < 1 || table > 5) {
            std::cout << "Invalid table number.\n";
        } else {
            std::cout << "Number of guests: ";
            if (!(std::cin >> guests)) return 0;

            if (guests < 1 || guests > 4)
                std::cout << "Invalid number of guests.\n";
            else if (booked[table - 1])
                std::cout << "Table is already booked.\n";
            else {
                booked[table - 1] = true;
                std::cout << "Booking confirmed.\n";
            }
        }
    }
}
