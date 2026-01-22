#include <cassert>
#include "../src/library.cpp"

void testAddBook() {
    Library lib;
    lib.addBook(1, "C++", "Bjarne");
    assert(lib.getBooks().size() == 1);
}

void testDuplicateBook() {
    Library lib;
    lib.addBook(1, "C++", "Bjarne");

    try {
        lib.addBook(1, "C++", "Bjarne");
        assert(false); // should not reach
    } catch (...) {
        assert(true);
    }
}

void testBorrowBook() {
    Library lib;
    lib.addBook(1, "C++", "Bjarne");
    lib.borrowBook(1);
    assert(lib.getBooks().at(1).borrowed == true);
}

void testBorrowUnavailableBook() {
    Library lib;
    lib.addBook(1, "C++", "Bjarne");
    lib.borrowBook(1);

    try {
        lib.borrowBook(1);
        assert(false);
    } catch (...) {
        assert(true);
    }
}

void testReturnBook() {
    Library lib;
    lib.addBook(1, "C++", "Bjarne");
    lib.borrowBook(1);
    lib.returnBook(1);
    assert(lib.getBooks().at(1).borrowed == false);
}

void testReport() {
    Library lib;
    lib.addBook(1, "C++", "Bjarne");
    lib.generateReport(); // visually verified
}

int main() {
    testAddBook();
    testDuplicateBook();
    testBorrowBook();
    testBorrowUnavailableBook();
    testReturnBook();
    testReport();

    std::cout << "All tests passed successfully!\n";
    return 0;
}

