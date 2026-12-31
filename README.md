## Mini Database in C++ ##

## About
A beginner-friendly in-memory database built using C++.

It stores records as key-value pairs using
vector<map<string, string>>.

## Features
- Insert records
- Display all records
- Handle invalid commands
- Display command help
- Exit safely

## Technologies
- C++
- STL Vector
- STL Map
- String Handling

## Commands
INSERT name=Asha age=21
SELECT ALL
HELP
QUIT

## How to Run
Compile: g++ main.cpp
Run: ./a.exe

## Storage
Data is stored in memory and is cleared
when the application closes.