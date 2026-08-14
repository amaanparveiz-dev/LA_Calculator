# LA Calculator

A console-based **Linear Algebra Calculator written in C++** that provides common matrix and vector operations. The project is designed to help perform and demonstrate fundamental Linear Algebra calculations through an interactive menu-driven interface.

## Features

The calculator supports the following operations:

1. **Matrix Reduction**
   - Reduces a matrix using elementary row operations.
   - Displays the reduced form of the matrix.
   - Represents the matrix as a linear system.
   - Determines whether the system is consistent.

2. **Matrix Inverse**
   - Finds the inverse of a square matrix.
   - Uses an augmented matrix and row reduction.
   - Checks the determinant before attempting inversion.

3. **Determinant**
   - Calculates the determinant of a square matrix.
   - Rejects non-square matrices.

4. **Vector Norm**
   - Calculates the Euclidean norm of a vector.

5. **Dot Product**
   - Calculates the dot product of two vectors.

6. **Orthogonality Check**
   - Determines whether two vectors are orthogonal using their dot product.

7. **Vector Projection**
   - Calculates the vector component of `u` along `a`.

8. **Rank, Nullity & Dimension**
   - Reduces the matrix and calculates its rank.
   - Calculates nullity and dimension.

The available operations are provided through the main interactive menu. 

## Technologies Used

- **C++**
- Standard Input/Output
- Arrays
- Functions
- Mathematical Operations
- Matrix Manipulation
- Vector Operations

## Mathematical Concepts

This project demonstrates several fundamental Linear Algebra concepts:

- Elementary Row Operations
- Reduced Row Echelon Form
- Linear Systems
- Matrix Inverse
- Matrix Determinant
- Vector Norm
- Dot Product
- Orthogonal Vectors
- Vector Projection
- Rank
- Nullity
- Dimension
- Consistency of Linear Systems

## Project Structure

```text
LA-Calculator/
│
├── main.cpp
└── README.md
```

## How to Run

### 1. Clone the Repository

```bash
git clone <YOUR_REPOSITORY_URL>
cd LA-Calculator
```

### 2. Compile the Program

Using `g++`:

```bash
g++ main.cpp -o la_calculator
```

### 3. Run the Program

On Windows:

```bash
la_calculator.exe
```

On Linux/macOS:

```bash
./la_calculator
```

## Main Menu

```text
********** LA CALCULATOR **********

Press 1 To Reduce Matrix
Press 2 To Find Inverse Of The Matrix
Press 3 To Find Determinent Of The Matrix
Press 4 To Find The Norm Of A Matrix
Press 5 To Find Dot Product Of Two Vectors
Press 6 To Determine Whether the Two Vectors Are Orthogonal or Not
Press 7 To Find The Vector Component Of u Along a
Press 8 To Find Rank, Nullity, & Dimensions Of The Matrix
Press 0 To Exit
```

## Example Workflow

### Matrix Reduction

Enter the number of rows and columns, followed by the matrix values:

```text
Enter Rows And Columns Respectively: 3 3

Enter Values of The Matrix

1 2 3
2 4 6
1 3 4
```

The calculator performs row operations and displays the reduced matrix.

### Dot Product

For two vectors:

```text
u = (1, 2, 3)
v = (4, 5, 6)
```

The calculator computes:

```text
u · v = 1(4) + 2(5) + 3(6)
```

### Orthogonality

Two vectors are considered orthogonal when their dot product is zero.

The program checks the dot product and displays whether the vectors are orthogonal or not.

## Implementation Details

The project is organized into separate functions for individual mathematical operations. Matrix reduction is used as a core operation for tasks such as finding inverses and calculating rank and nullity.

Important functions include:

```cpp
Reduce()
Determinent()
Inverse()
Dot_Product()
Check_Orthogonal()
Rank_Nullity_Dimension()
Norm()
Projection()
```

The program also contains helper functions for matrix row operations, including reducing pivot elements to one, reducing other elements to zero, and swapping rows when required.

## Limitations

- The application uses a console-based interface.
- Matrix storage is implemented using fixed-size arrays.
- The matrix implementation supports up to 20 columns in the underlying array structure.
- The current interface uses `system("cls")`, which is primarily intended for Windows.
- The project is intended for educational purposes.

## Learning Objectives

This project demonstrates how mathematical concepts from Linear Algebra can be implemented programmatically using C++.

It provides practical experience with:

- Functions
- Arrays
- Loops
- Conditional statements
- Matrix manipulation
- Vector calculations
- Mathematical algorithms
- Menu-driven programming

## Future Improvements

Possible improvements include:

- Add support for larger matrices.
- Improve numerical precision and floating-point handling.
- Add better input validation.
- Implement a graphical user interface.
- Add more matrix operations such as matrix multiplication and transpose.
- Improve determinant calculation for different matrix sizes.
- Add step-by-step explanations for mathematical operations.
- Make the application cross-platform by replacing Windows-specific commands.

## Author

Developed as a **C++ Linear Algebra project** for educational and academic purposes.

## License

This project is intended for educational purposes.
