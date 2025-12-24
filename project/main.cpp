#include<iostream>
#include<fstream>
#include "order.h"
using namespace std;

int main(){
    try {
        string name, email, address;
        long long int phone;

        cout << "Enter user name: ";
        getline(cin, name);

        cout << "Enter email: ";
        getline(cin, email);

        cout << "Enter phone: ";
        cin >> phone;
        cin.ignore();

        cout << "Enter address: ";
        getline(cin, address);

        User user(name, email, address, phone);
        cout << "\nUser Details:\n" << user;
        cout<<endl;
        string loginEmail;
        cout << "\nLogin with your email: ";
        cin >> loginEmail;
        cout<<endl;
        if (!user.login(loginEmail))
            return 0;

        Cart cart;

        fstream MyReadFile("prods.txt");
            if (!MyReadFile.is_open()) {
                throw runtime_error("Error: Unable to open the products file.");
        }

        int numProducts;
        MyReadFile >> numProducts;
        cout<<endl;
        cout <<"No of products in the cart: "<< numProducts<<endl;
        cout<<"The id,name,available quantity,cost of the products are:"<<endl;
        Product* products = new Product[numProducts];

        for (int i = 0; i < numProducts; ++i) {
            int id, qty;
            string pname;
            float price;

            MyReadFile >> id;
            MyReadFile.ignore();
            getline(MyReadFile,pname);
            MyReadFile >> price;
            MyReadFile >> qty;
            MyReadFile.ignore();
            cout << id << " "<< pname <<" "<< qty <<" "<< price << endl;

            products[i] = Product(id, pname, price, qty);
        }

        cout << "\nAdding products to cart:\n";
        int numItems;
        cout << "How many items to add to cart? ";
        cin >> numItems;

        for (int i = 0; i < numItems; ++i) {
            int id, qty;
            cout << "Enter product ID: ";
            cin >> id;
            cout<<"Enter quantity: ";
            cin >> qty;

            for (int j = 0; j < numProducts; ++j) {
                if (products[j].getid() == id) {
                    cart.addProductToCart(products[j], qty);
                    products[j].updateStock(products[j].qty - qty);
                }
            }
        }

        cout << "\nCart Summary:\n";
        cart.displayCart();

        Order order;
        order.displayOrder(cart, numItems);
        order.placeOrder(cart);

        delete[] products;
    }
    catch (const CustomException& ex) {
        cerr << "Error: " << ex.what() << endl;
    }

    return 0;
}
