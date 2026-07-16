# Programming-fundamentals-PF-

# E-Commerce Store Management System

A terminal-based E-Commerce Management System built in C++ that handles user roles, product inventories, and order fulfillment. This project was developed as a semester Project for PF course. 

## Core Features

### Role-Based Access Control
* **Dual Dashboards:** Separate workflows for administrators and regular users based on boolean flag parameters (`isAdmin`).
* **Authentication:** Interactive console login and user registration with duplicate username verification.

### Admin Tools (Inventory & Fulfillment)
* **Product CRUD:** Console functions to add, remove, update prices/quantities, and view product arrays.
* **Order Pipelines:** Management functions to track incoming requests and update states (Mark Completed / Mark Shipped).

### Customer Experience
* **Shopping Cart Simulation:** Real-time stock availability check, quantity verification, and automated total price math.
* **Order History:** Tracks individual user orders and checks fulfillment status.

---

## Technical Overview & Data Structure

The application is written in structured procedural C++ and relies entirely on custom data objects and memory arrays instead of external databases:

* **Struct Architectures:** Organizes data logically into nested objects using three core structs: `User`, `Product`, and `Order`.
* **Array-Based Memory:** Uses bounded global arrays capped at 100 entries to simulate database collections (`users[100]`, `products[100]`, `orders[100]`).
* **State Management:** Tracks global system status using variable sizes (`userSize`, `productSize`, `orderSize`) and a global string tracking the current active session (`loggedInUsername`).

---

## Environment & Build Requirements

* **Language:** C++ (Standard ISO/IEC 14882)
* **OS Target:** Designed primarily for Windows environments due to reliance on native shell utilities (`system("cls")` and `system("pause")`) for rendering menu transitions.


