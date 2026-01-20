#ifndef MYSTRING_H
#define MYSTRING_H

#include <cstring>
#include <iostream>

class MyString {
   private:
    char* data;     // Pointer to dynamically allocated character array
    size_t length;  // Length of the string (not including null terminator '\0')

   public:
    /**
     * Default Constructor
     * Creates empty string with length 0
     */
    MyString() : data(nullptr), length(0) {
        // Allocate space for just the \0
        data = new char[1];
        data[0] = '\0';

        std::cout << "[Default Constructor] Created empty string" << std::endl;
    }

    /**
     * Parameterized constructor - Creates MyString from C-string
     * Example: MyString str("Hello");
     */
    MyString(const char* str) {
        if (str == nullptr) {
            // Handle null input by treating as empty string
            data = new char[1];
            data[0] = '\0';
            length = 0;
        } else {
            // Calculate length of input string
            length = strlen(str);

            // Allocate memory (length + 1 for \0)
            data = new char[length + 1];

            // Copy the characters from input to the buffer
            std::strcpy(data, str);
        }

        std::cout << "[Parameterized Constructor] Created string: \"" << data
                  << "\"" << std::endl;
    }

    /**
     * Copy Constructor
     * Creates a new MyString as a copy of another MyString
     * Example: MyString str2(str1); / MyString str2 = str1;
     *
     * This must perform a DEEP COPY
     * - Shallow copy: just copy the pointer (shares memory)
     * - Deep copy: allocate new memory and copy the actual characters
     */
    MyString(const MyString& other) {
        length = other.length;

        // Allocate our OWN memory in heap
        data = new char[length + 1];

        // Copy the characters from the other string
        std::strcpy(data, other.data);

        std::cout << "[Copy Constructor] Copied string: \"" << data << "\""
                  << std::endl;
    }

    /**
     * Destructor
     * Called automatically when a MyString object is destroyed
     * Must free the memory we allocated, otherwise memory leak.
     */
    ~MyString() {
        std::cout << "[Destructor] Destroying string: \"" << data << "\""
                  << std::endl;
        delete[] data;  // Free the dynamically allocated memory
    }

    /**
     * Copy Assignment Operator (operator=)
     * Assigns one existing MyString to another
     * Example: str1 = str2;
     */
    MyString& operator=(const MyString& other) {
        std::cout << "[Copy Assignment] Assigning \"" << other.data << "\""
                  << std::endl;

        // Check for self assignment
        if (this == &other) {
            return *this;  // str = str;
        }

        // Free the old memory
        delete[] data;

        // Allocate new memory and copy
        length = other.length;
        data = new char[length + 1];
        std::strcpy(data, other.data);

        // Return reference to this object
        return *this;  // to allow chaining: str1 = str2 = str3
    }

    // ==== Basic Operations ====

    /**
     * Get the length of the string
     * Number of characters not including null terminator
     */
    size_t size() const { return length; }

    /**
     * Check if string is empty
     */
    bool empty() const { return length == 0; }

    /**
     * Clear the string
     */
    void clear() {
        delete[] data;
        data = new char[1];
        data[0] = '\0';
        length = 0;

        std::cout << "[Clear] String cleared" << std::endl;
    }

    /**
     * Equality operator
     * Checks if two strings contain the same characters
     */
    bool operator==(const MyString& other) const {
        return std::strcmp(data, other.data) == 0;
    }

    /**
     * Inequality operator
     * Checks if two strings are different
     */
    bool operator!=(const MyString& other) const { return !(*this == other); }
};

#endif
