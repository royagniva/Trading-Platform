#include <iostream>
#include <string>
#include <vector>

struct Order {
    std::string symbol;
    double price;
    int quantity;
    bool is_buy;
};

int main() {
    std::cout << "=== Trading Platform ===" << std::endl;

    std::vector<Order> order_book;
    order_book.push_back({"AAPL", 178.50, 100, true});
    order_book.push_back({"GOOGL", 141.25, 50, false});
    order_book.push_back({"MSFT", 415.80, 75, true});

    std::cout << "Order Book:" << std::endl;
    for (const auto& order : order_book) {
        std::cout << "  " << (order.is_buy ? "BUY " : "SELL") << "  " << order.symbol
                  << "  qty=" << order.quantity << "  price=$" << order.price << std::endl;
    }

    std::cout << "Platform initialized successfully." << std::endl;
    return 0;
}
