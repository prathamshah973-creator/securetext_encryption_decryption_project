# SecureText Encryption-Decryption System in C

## Project Overview

SecureText is a simple encryption and decryption program developed in C. The project allows a user to encrypt text using a key and later decrypt it using the same key. It also includes options to save encrypted text into a file and load encrypted text from a file for decryption.

This project was created as part of my Computer Programming coursework to practice basic C programming concepts such as functions, strings, loops, conditional statements, file handling, and user input handling.

> Note: This project is created for academic learning purposes only. It demonstrates basic encryption logic and should not be used as a real security or cybersecurity tool.

---

## Features

The program includes the following features:

- Text encryption using key-based character shifting
- Text decryption using the same key
- Random key generation
- Manual key input option
- Password-protected decryption
- Save encrypted text to a file
- Load encrypted text from a file
- Menu-driven interface
- Modular function-based program structure

---

## Technologies Used

- C Programming Language
- Standard C Libraries:
  - `stdio.h`
  - `string.h`
  - `stdlib.h`
  - `time.h`

---

## Concepts Used

This project helped me practice the following programming concepts:

- Functions
- Strings and character arrays
- Loops
- Conditional statements
- User input handling
- File handling in C
- Random number generation
- Basic encryption and decryption logic
- Menu-driven programming

---

## How the Program Works

The program displays a menu with three options:

1. Encrypt Text
2. Decrypt Text
3. Exit

### Encryption

When the user chooses the encryption option:

1. The user enters the text to be encrypted.
2. The user can either generate a random key or enter a key manually.
3. Each character in the text is shifted forward by the key value.
4. The encrypted text is displayed.
5. The user can choose to save the encrypted text into a file.

### Decryption

When the user chooses the decryption option:

1. The user must enter the correct password.
2. If the password is correct, the user can either:
   - enter encrypted text manually, or
   - load encrypted text from a file.
3. The user enters the decryption key.
4. Each character is shifted backward by the key value.
5. The original text is displayed.

---

## File Handling

The program supports file handling through two functions:

- `saveToFile()`  
  Saves encrypted text into a file.

- `loadFromFile()`  
  Loads encrypted text from a file for decryption.

This feature makes the project more practical because the encrypted message can be stored and reused later.

---

## Main Functions

### `encrypt(char *t, int key)`

This function shifts each character of the input text forward by the given key.

### `decrypt(char *t, int key)`

This function shifts each character of the encrypted text backward by the same key.

### `generateKey()`

This function generates a random key between 1 and 10.

### `saveToFile(char *text, char *filename)`

This function stores the encrypted text in a file.

### `loadFromFile(char *text, char *filename)`

This function reads encrypted text from a file.

---

## How to Compile and Run

### Step 1: Compile the Program

Use the following command:

```bash
gcc securetext.c -o securetext
