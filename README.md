# 🛒 E-Commerce System 

A **Shopping Cart Management System** implemented in **C++** using **Object-Oriented Programming (OOP)** principles.  
The project simulates the essential workflow of an e-commerce platform, including user management, product handling, cart operations, and order processing.

---

## ✨ Key Features
- Clear separation of header (`.h`) and source (`.cpp`) files
- File-based product storage
- Dynamic shopping cart operations
- Order placement and billing
- Clean and readable code structure

---

## 📖 Project Overview
This system allows users to browse products, add items to a shopping cart, and place orders.  
Each component of the system is implemented as a separate module to ensure **maintainability**, **scalability**, and **clarity**.

---

## 🗂️ Project Structure
├── main.cpp # Program entry point
├── base.h # Common/base definitions
│
├── user.h # User structure declaration
├── user.cpp # User implementation
│
├── product.h # Product structure declaration
├── product.cpp # Product implementation
│
├── cart.h # Cart class declaration
├── cart.cpp # Cart implementation
│
├── order.h # Order structure declaration
├── order.cpp # Order implementation
│
├── prods.txt # Product data file



---

## 🧱 File Descriptions

### 🔹 `base.h`
Contains common base definitions, constants, or shared utilities used across multiple modules to maintain consistency.

---

### 🔹 `user.h` / `user.cpp`
Defines and implements the **User** structure and related functions.

**Responsibilities:**
- Stores user details such as:
  - User ID
  - Name
  - Contact information
  - Login credentials
- Handles user-related operations and interactions.

---

### 🔹 `product.h` / `product.cpp`
Contains the **Product** structure and product management logic.

**Responsibilities:**
- Stores product information such as:
  - Product ID
  - Product name
  - Price
  - Available quantity
- Loads product data from `prods.txt`
- Manages product-related operations.

---

### 🔹 `cart.h` / `cart.cpp`
Declares and implements the **Cart** class.

**Responsibilities:**
- Add products to the cart
- Remove products from the cart
- Maintain selected product list
- Calculate total cart value dynamically

---

### 🔹 `order.h` / `order.cpp`
Defines the **Order** structure and order-handling logic.

**Responsibilities:**
- Links users with selected products
- Stores:
  - Order ID
  - User ID
  - Product list
  - Total amount
  - Order status
- Handles checkout and order confirmation.

---

### 🔹 `main.cpp`
The main driver file of the application.

**Responsibilities:**
- Displays menus
- Handles user input
- Coordinates interactions between users, products, cart, and orders.

---

### 🔹 `prods.txt`
A text file that acts as a lightweight database.

**Purpose:**
- Stores product details persistently
- Enables dynamic product loading at runtime.

---

## ⚙️ Technologies Used
- **Programming Language:** C++
- **Paradigm:** Object-Oriented Programming
- **Concepts:** File Handling, Modular Design, Encapsulation
- **Environment:** Command Line / Terminal

---

## ▶️ How to Compile and Run

### Compile
g++ main.cpp user.cpp product.cpp cart.cpp order.cpp -o shopping_cart
### Run
./shopping_cart

---

🧠 Concepts Demonstrated

Object-Oriented Programming

Header and source file separation

File I/O operations

Real-world system modeling

---

## 📬 Contact

**Name**: Srija Nandamuri  
**LinkedIn**: [https://www.linkedin.com/in/srija-nandamuri-3b2546343/](https://www.linkedin.com/in/srija-nandamuri-3b2546343/)

---
