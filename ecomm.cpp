
#include <iostream> 
#include <string> 
#include <cstdlib> // For system("pause") and system("cls") 
using namespace std; 
// Structure to represent a user 
struct User { 
string username; 
string password; 
bool isAdmin; 
}; 
// Structure to represent a product 
struct Product { 
string name; 
double price; 
int quantity; 
}; 
// Structure to represent an order 
struct Order { 
string username; 
Product product; 
int quantity; 
double totalPrice; 
bool completed; 
bool shipped; 
}; 
// Global arrays to store user, product, and order data 
User users[100]; // Assuming a maximum of 100 users 
Order orders[100]; // Assuming a maximum of 100 orders 
Product products[100]; // Assuming a maximum of 100 products 
int userSize = 0; 
int orderSize = 0; 
int productSize = 0; 
string loggedInUsername; 
bool isAdmin = false; 
// Function declarations 
bool isUsernameExists(const string & username); 
void registerUser(); 
bool loginUser(); 
void adminDashboard(); 
void userDashboard(); 
void viewAllOrders(); 
void markOrderCompleted(); 
void markOrderShipped(); 
void addProduct(); 
void removeProduct(); 
void updateProduct(); 
void viewProductDetails(); 
void viewUserOrders(); 
void buyProduct(); 
 
int main() { 
    // Adding an initial admin user 
    users[userSize++] = { "admin", "admin123", true }; 
 
    while (true) { 
        system("cls"); 
        cout << "Welcome to the E-Commerce Store Management System!" << endl; 
        cout << "1. Register" << endl 
            << "2. Login" << endl 
            << "3. Exit" << endl 
            << "Enter your choice: "; 
        int choice; 
        cin >> choice; 
 
        switch (choice) { 
        case 1: 
            registerUser(); 
            system("pause"); 
            system("cls"); 
            break; 
        case 2: 
            if (loginUser()) { 
                cout << "Login successful! Welcome, " << loggedInUsername << "!" << endl; 
                system("pause"); 
                system("cls"); 
                if (isAdmin) { 
                    adminDashboard(); 
                } 
                else { 
                    userDashboard(); 
                } 
            } 
            break; 
        case 3: 
            cout << "Exiting..." << endl; 
            return 0; 
        default: 
            cout << "Invalid choice!" << endl; 
            system("pause"); 
            system("cls"); 
        } 
    } 
    return 0; 
} 
 
bool isUsernameExists(const string & username) { 
    for (int i = 0; i < userSize; ++i) { 
        if (users[i].username == username) { 
            return true; 
        } 
    } 
    return false; 
} 
 
void registerUser() { 
    string username, password; 
    cout << "Enter username: "; 
    cin >> username; 
    if (isUsernameExists(username)) { 
        cout << "Username already exists! Please choose another username." << endl; 
        return; 
    } 
    cout << "Enter password: "; 
    cin >> password; 
    users[userSize++] = { username, password, false }; 
    cout << "Registration successful!" << endl; 
} 
 
bool loginUser() { 
    string username, password; 
    cout << "Enter username: "; 
    cin >> username; 
    cout << "Enter password: "; 
    cin >> password; 
    for (int i = 0; i < userSize; ++i) { 
        if (users[i].username == username && users[i].password == password) { 
            loggedInUsername = username; 
            isAdmin = users[i].isAdmin; 
            return true; 
        } 
    } 
    cout << "Invalid username or password. Please try again." << endl; 
    return false; 
} 
 
void adminDashboard() { 
    while (true) { 
        system("cls"); 
        cout << "\tAdmin Dashboard:" << endl; 
        cout << "1. Product Management" << endl 
            << "2. Order Management" << endl 
            << "3. Logout" << endl 
            << "Enter your choice: "; 
        int choice; 
        cin >> choice; 
 
        switch (choice) { 
        case 1: 
            // Product Management 
            while (true) { 
                system("cls"); 
                cout << "\tProduct Management:" << endl; 
                cout << "1. Add Product" << endl 
                    << "2. Remove Product" << endl 
                    << "3. Update Product" << endl 
                    << "4. View Product Details" << endl 
                    << "5. Return to Dashboard" << endl 
                    << "Enter your choice: "; 
                cin >> choice; 
 
                switch (choice) { 
                case 1: 
                    addProduct(); 
                    system("pause"); 
                    system("cls"); 
                    break; 
                case 2: 
                    removeProduct(); 
                    system("pause"); 
                    system("cls"); 
                    break; 
                case 3: 
                    updateProduct(); 
                    system("pause"); 
                    system("cls"); 
                    break; 
                case 4: 
                    viewProductDetails(); 
                    system("pause"); 
                    system("cls"); 
                    break; 
                case 5: 
                    cout << "Returning to Dashboard" << endl; 
                    break; 
                default: 
                    cout << "Invalid choice!" << endl; 
                    system("pause"); 
                    system("cls"); 
                } 
                if (choice == 5) break; 
            } 
            break; 
        case 2: 
            // Order Management 
            while (true) { 
                system("cls"); 
                cout << "\tOrder Management:" << endl; 
                cout << "1. View All Orders" << endl 
                    << "2. Mark Order as Completed" << endl 
                    << "3. Mark Order as Shipped" << endl 
                    << "4. Return to Dashboard" << endl 
                    << "Enter your choice: "; 
                cin >> choice; 
 
                switch (choice) { 
                case 1: 
                    viewAllOrders(); 
                    system("pause"); 
                    system("cls"); 
                    break; 
                case 2: 
                    markOrderCompleted(); 
                    system("pause"); 
                    system("cls"); 
                    break; 
                case 3: 
                    markOrderShipped(); 
                    system("pause"); 
                    system("cls"); 
                    break; 
                case 4: 
                    cout << "Returning to Dashboard" << endl; 
                    break; 
                default: 
                    cout << "Invalid choice!" << endl; 
                    system("pause"); 
                    system("cls"); 
                } 
                if (choice == 4) break; 
            } 
            break; 
        case 3: 
            cout << "Logging out..." << endl; 
            return; 
        default: 
            cout << "Invalid choice!" << endl; 
            system("pause"); 
            system("cls"); 
        } 
    } 
} 
 
void userDashboard() { 
    while (true) { 
        system("cls"); 
        cout << "\tUser Dashboard:" << endl; 
        cout << "1. View User Orders" << endl 
            << "2. Buy Product" << endl 
            << "3. Logout" << endl 
            << "Enter your choice: "; 
        int choice; 
        cin >> choice; 
 
        switch (choice) { 
        case 1: 
            viewUserOrders(); 
            system("pause"); 
            system("cls"); 
            break; 
        case 2: 
            buyProduct(); 
            system("pause"); 
            system("cls"); 
            break; 
        case 3: 
            cout << "Logging out..." << endl; 
            return; 
        default: 
            cout << "Invalid choice!" << endl; 
            system("pause"); 
            system("cls"); 
        } 
    } 
} 
 
void viewAllOrders() { 
    system("cls"); 
    cout << "\tAll Orders:" << endl; 
    for (int i = 0; i < orderSize; ++i) { 
        cout << "Order " << i + 1 << ": " 
            << "Username: " << orders[i].username 
            << " | Product: " << orders[i].product.name 
            << " | Price: $" << orders[i].product.price 
            << " | Quantity: " << orders[i].quantity 
            << " | Total Price: $" << orders[i].totalPrice 
            << " | Completed: " << (orders[i].completed ? "Yes" : "No") 
            << " | Shipped: " << (orders[i].shipped ? "Yes" : "No") 
            << endl; 
        cout << "--------------------------------" << endl; 
    } 
} 
 
void markOrderCompleted() { 
    system("cls"); 
    viewAllOrders(); 
    cout << "Enter the username for the order to mark as completed: "; 
    string username; 
    cin >> username; 
    for (int i = 0; i < orderSize; ++i) { 
        if (orders[i].username == username && !orders[i].completed) { 
            orders[i].completed = true; 
            cout << "Order marked as completed successfully." << endl; 
            return; 
        } 
    } 
    cout << "Order not found for the given username." << endl; 
} 
 
void markOrderShipped() { 
    system("cls"); 
    viewAllOrders(); 
    cout << "Enter the username for the order to mark as shipped: "; 
    string username; 
    cin >> username; 
    for (int i = 0; i < orderSize; ++i) { 
        if (orders[i].username == username && !orders[i].shipped) { 
            orders[i].shipped = true; 
            cout << "Order marked as shipped successfully." << endl; 
            return; 
        } 
    } 
    cout << "Order not found for the given username." << endl; 
} 
 
void addProduct() { 
    system("cls"); 
    string name; 
    double price; 
    int quantity; 
    cout << "Enter product name: "; 
    cin >> 
 
        name; 
    cout << "Enter product price: "; 
    cin >> price; 
    cout << "Enter product quantity: "; 
    cin >> quantity; 
    products[productSize++] = { name, price, quantity }; 
    cout << "Product added successfully!" << endl; 
} 
 
void removeProduct() { 
    system("cls"); 
    viewProductDetails(); 
    string name; 
    cout << "Enter product name to remove: "; 
    cin >> name; 
    for (int i = 0; i < productSize; ++i) { 
        if (products[i].name == name) { 
            for (int j = i; j < productSize - 1; ++j) { 
                products[j] = products[j + 1]; 
            } 
            productSize--; 
            cout << "Product removed successfully!" << endl; 
            return; 
        } 
    } 
    cout << "Product not found!" << endl; 
} 
 
void updateProduct() { 
    system("cls"); 
    string name; 
    viewProductDetails(); 
    if (productSize > 0) { 
        cout << "Enter product name to update: "; 
        cin >> name; 
        for (int i = 0; i < productSize; ++i) { 
            if (products[i].name == name) { 
                cout << "Enter new price: "; 
                cin >> products[i].price; 
                cout << "Enter new quantity: "; 
                cin >> products[i].quantity; 
                cout << "Product updated successfully!" << endl; 
                return; 
            } 
        } 
        cout << "Product not found!" << endl; 
    } 
} 
 
void viewProductDetails() { 
    system("cls"); 
    if (productSize == 0) { 
        cout << "No products available!" << endl; 
    } 
    else { 
        cout << "Product Details:" << endl; 
        for (int i = 0; i < productSize; ++i) { 
            cout << "Product " << i + 1 << ": " 
                << "Name: " << products[i].name 
                << " | Price: $" << products[i].price 
                << " | Quantity: " << products[i].quantity 
                << endl; 
        } 
    } 
} 
 
void viewUserOrders() { 
    system("cls"); 
    cout << "\tUser Orders:" << endl; 
    for (int i = 0; i < orderSize; ++i) { 
        if (orders[i].username == loggedInUsername) { 
            cout << "Order " << i + 1 << ": " 
                << "Completed: " << (orders[i].completed ? "Yes" : "No") 
                << " | Shipped: " << (orders[i].shipped ? "Yes" : "No") 
                << " | Product: " << orders[i].product.name 
                << " | Price: $" << orders[i].product.price 
                << " | Quantity: " << orders[i].quantity 
                << " | Total Price: $" << orders[i].totalPrice 
                << endl; 
            cout << "--------------------------------" << endl; 
        } 
    } 
} 
 
void buyProduct() { 
    system("cls"); 
    viewProductDetails(); 
    if (productSize != 0) { 
        int productIndex; 
        cout << "Enter the product number to buy: "; 
        cin >> productIndex; 
        if (productIndex <= 0 || productIndex > productSize) { 
            cout << "Invalid product number!" << endl; 
            system("pause"); 
            system("cls"); 
            return; 
        } 
        int quantity; 
        cout << "Enter the quantity to buy: "; 
        cin >> quantity; 
        if (quantity > products[productIndex - 1].quantity) { 
            cout << "Insufficient quantity available!" << endl; 
            system("pause"); 
            system("cls"); 
            return; 
        } 
        double totalPrice = products[productIndex - 1].price * quantity; 
        orders[orderSize++] = { loggedInUsername, products[productIndex - 1], quantity, totalPrice, false, false }; 
        products[productIndex - 1].quantity -= quantity; 
        cout << "Purchase successful! Thank you for shopping with us." << endl; 
    } 
}
