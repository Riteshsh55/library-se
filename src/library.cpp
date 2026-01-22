#include <iostream>
#include <unordered_map>
#include <string>
#include <stdexcept>

struct Book {
    int id;
    std::string title;
    std::string author;
    bool borrowed;
};

class Library {
private:
    std::unordered_map<int, Book> books;

public:
    // Sprint 1: Add book
    void addBook(int id, const std::string& title, const std::string& author) {
        if (books.find(id) != books.end()) {
            throw std::runtime_error("Duplicate Book ID");
        }

        books[id] = {id, title, author, false};
    }

    // Sprint 2
    void borrowBook(int id) {
        if (books.find(id) == books.end())
            throw std::runtime_error("Book not found");

        if (books[id].borrowed)
            throw std::runtime_error("Book already borrowed");

        books[id].borrowed = true;
    }

    void returnBook(int id) {
        if (books.find(id) == books.end())
            throw std::runtime_error("Book not found");

        books[id].borrowed = false;
    }

    // Sprint 3
    void generateReport() const {
        std::cout << "Book ID | Title | Author | Status\n";
        std::cout << "----------------------------------\n";

        for (const auto& pair : books) {
            const Book& b = pair.second;
            std::string status = b.borrowed ? "Borrowed" : "Available";
            std::cout << b.id << " | " << b.title << " | "
                      << b.author << " | " << status << "\n";
        }
    }

    // Helper (for testing)
    const std::unordered_map<int, Book>& getBooks() const {
        return books;
    }
};

