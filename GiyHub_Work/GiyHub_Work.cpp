#include <iostream>
#include <string>

struct Sales_data {
    std::string bookNo;
    unsigned units_sold = 0;
    double revenue = 0.0;
};

int main() {
    const double price = 49.99;               
    int count = 3;                             
    double total = price * count;              

    const int& ref = count;                   
    int* ptr = &count;                        

    Sales_data item;                           
    item.bookNo = "978-5-123-45678-9";
    item.units_sold = count;
    item.revenue = total;

    auto avg_price = item.revenue / item.units_sold;

    std::cout << "Book: " << item.bookNo << "\n"
        << "Units sold: " << ref << " (через ссылку)\n"
        << "Pointer says units = " << *ptr << "\n"
        << "Total revenue: " << total << "\n"
        << "Avg price: " << avg_price << std::endl;
}