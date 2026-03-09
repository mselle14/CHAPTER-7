//Marshon Sellers

#include <iostream>
#include <string>
using namespace std;
struct product 
{
    int product_code;
    string product_name;
    int stock_count;
};


void input_products(product store[][3], int aisle_count, int products_per_aisle) 
{
    for (int aisle_index = 0; aisle_index < aisle_count; aisle_index++) 
    {
        cout << "\n--- Enter details for Aisle " << aisle_index + 1 << " ---" << endl;
        for (int product_index = 0; product_index < products_per_aisle; product_index++) 
        {
            cout << "Product " << product_index + 1 << " Code: ";
            cin >> store[aisle_index][product_index].product_code;

            cout << "Product " << product_index + 1 << " Name: ";
            cin.ignore(); 
            getline(cin, store[aisle_index][product_index].product_name);

            cout << "Product " << product_index + 1 << " Stock: ";
            cin >> store[aisle_index][product_index].stock_count;
        }
    }
}


void display_shelf_report(const product store[][3], int aisle_count, int products_per_aisle) 
{
    cout << "\n===== Shelf Stock Report =====" << endl;
    for (int aisle_index = 0; aisle_index < aisle_count; aisle_index++) 
    {
        int aisle_total_stock = 0;
        cout << "Aisle " << aisle_index + 1 << ":" << endl;

        for (int product_index = 0; product_index < products_per_aisle; product_index++) 
        {
            cout << store[aisle_index][product_index].product_code << " - "
                << store[aisle_index][product_index].product_name << " | Stock: "
                << store[aisle_index][product_index].stock_count << endl;
            aisle_total_stock += store[aisle_index][product_index].stock_count;
        }
        cout << "Total Stock in Aisle " << aisle_index + 1 << ": " << aisle_total_stock << endl;
        cout << "----------------------------" << endl;
    }
}

int main() 
{
    const int AISLES = 2;
    const int PRODUCTS = 3;
    product store[AISLES][PRODUCTS];

    input_products(store, AISLES, PRODUCTS);
    display_shelf_report(store, AISLES, PRODUCTS);

    return 0;
}