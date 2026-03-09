//Marshon Sellers

#include <iostream>
#include <string>
using namespace std;

enum Order_Status 
{
    placed,
    preparing,
    out_for_delivery,
    delivered
};

struct Order 
{
    int order_id;
    string customer_name;
    float total_amount;
    Order_Status status;
};

int main() 
{
    Order order_1;
    int status_choice;

    cout << "Enter Order ID: ";
    cin >> order_1.order_id;

    cout << "Enter Customer Name: ";
    cin.ignore();
    getline(cin, order_1.customer_name);

    cout << "Enter Total Amount: ";
    cin >> order_1.total_amount;

    cout << "\nChoose Order Status:\n";
    cout << "0 - Placed!\n";
    cout << "1 - Preparing!\n";
    cout << "2 - Out for Delivery!\n";
    cout << "3 - Delivered!\n";
    cout << "Enter your choice: ";
    cin >> status_choice;

    if (status_choice == 0) 
    {
        order_1.status = placed;
    }
    else if (status_choice == 1) 
    {
        order_1.status = preparing;
    }
    else if (status_choice == 2) 
    {
        order_1.status = out_for_delivery;
    }
    else if (status_choice == 3) 
    {
        order_1.status = delivered;
    }

    cout << "\nOrder Summary" << endl;
    cout << "Order ID: " << order_1.order_id << endl;
    cout << "Customer: " << order_1.customer_name << endl;
    cout << "Total Amount: " << order_1.total_amount << endl;

    if (order_1.status == placed) 
    {
        cout << "Status: Placed" << endl;
        cout << "Your order has been placed." << endl;
    }
    else if (order_1.status == preparing) 
    {
        cout << "Status: Preparing" << endl;
        cout << "Your food is being prepared." << endl;
    }
    else if (order_1.status == out_for_delivery) 
    {
        cout << "Status: Out for Delivery" << endl;
        cout << "Your food is on the way!" << endl;
    }
    else if (order_1.status == delivered) 
    {
        cout << "Status: Delivered" << endl;
        cout << "Enjoy your meal!" << endl;
    }

    return 0;
}