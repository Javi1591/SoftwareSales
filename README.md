# Software Sales (Chapter 4)

A C++ console program that calculates a purchase total for software packages, applying a tiered discount based on quantity.

## Overview
- Reads a nonnegative quantity of packages from the user.
- Uses a base package price of $99.00.
- Applies a discount rate by quantity band:
  - 1–9: 0%
  - 10–19: 20%
  - 20–49: 30%
  - 50–99: 40%
  - 100+: 50%
- Computes price, discount amount, and total cost with currency formatting.

## Input Validation
- Quantity must be greater than 0; otherwise the program prints an error and exits.

## Build & Run
- Visual Studio (Windows): open the solution or create a Console App and add the source file, then Build → Run.
- g++ (CLI):
  ```bash
  g++ -std=c++11 -O2 -o SoftwareSales nazarioCPP13.cpp
  ./SoftwareSales
