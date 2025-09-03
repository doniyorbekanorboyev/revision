//
// Chapter 1: Main Function
// 

// 1. Answered

// 2. The main function is the starting point of the program. 
//    In Java, it is declared static so the JVM can call it without 
//    creating an object of the class first.

// 3. In C++, main returns an int and usually looks like: int main(int argc, char* argv[]).
//    In Java, it returns void and looks like: public static void main(String[] args).
//    C++ does not use access modifiers for main, while Java uses "public".

// 4. In C++, returning 0 means everything went fine, 
//    and returning a non-zero value means an error happened.
//    In Java, since main is void, we use System.exit(code) 
//    to signal errors (where code is non-zero).


// 
// Chapter 2: Variables
// 

// 1. Answered

// 2. Primitive types like int, double store actual values directly in memory. 
//    Reference types store the address of the object, not the object itself. 
//    For example, an int variable holds the number itself, but an object 
//    variable holds a pointer/reference to where the object is stored.

// 3. Scope means where a variable can be accessed.
//    Local scope → variable is inside a function or block, usable only there.
//    Class/static scope → variable belongs to the class, 
//    can be shared across methods or objects depending on declaration.

// 4. Statically typed means the type of a variable must be known at compile time. 
//    Both C++ and Java enforce this. 
//    Dynamic typing (like in Python or JavaScript) allows variables to change type at runtime.


//
// Chapter 3: Control Flow
//

// 1. Answered

// 2. A while loop checks the condition before running. 
//    A do-while loop runs at least once, then checks the condition. 
//    Use while when you may not want the body to run at all, 
//    use do-while when you need it to run at least once.

// 3. A switch statement is like a multi-branch decision.
//    Each "case" is a possible match. 
//    "break" stops the execution from falling through to other cases.
//    "default" runs when no case matches.

// 4. Short-circuit means the second condition isn’t checked 
//    if the first one already decides the result.
//    Example: (x != 0 && 10/x > 1). 
//    If x == 0, the second part won’t be checked, preventing division by zero.


//
// Chapter 4: Functions / Methods
//

// 1. Answered

// 2. In C++, arguments can be passed by value (copy), by pointer, or by reference. 
//    In Java, everything is passed by value. But for objects, 
//    the reference itself is copied, meaning the object can still be changed inside the method.

// 3. Overloading means having multiple functions with the same name but different parameters. 
//    The return type alone cannot differ — parameters must differ in number or type.

// 4. Recursion is when a function calls itself. 
//    The base case is the stopping condition that prevents infinite calls. 
//    Without a base case, the recursion will never end.


// 
// Chapter 5: Comments
//

// 1. Answered

// 2. Comments make code easier to understand for others and for your future self. 
//    They are very important when many people work together on a project.

// 3. Documentation systems like Javadoc (Java) or Doxygen (C++) 
//    allow automatic generation of clean documentation from comments in code.

// 4. Even if code is very clear, comments are still useful for explaining 
//    why something is done in a certain way, or to explain tricky logic.


// 
// Chapter 6: Classes
// 

// 1. Answered

// 2. A class is a blueprint, while an object is a specific instance created from it. 
//    Example: "Car" is a class, "myCar" is an object of Car.

// 3. Public means accessible everywhere, private means only inside the class, 
//    and protected means accessible in the class and its subclasses.

// 4. A constructor initializes objects. 
//    A default constructor is provided automatically when you don’t define any. 
//    It usually sets values to defaults.


// 
// Chapter 7: Enums
// 

// 1. Answered

// 2. Enums are better than plain ints or strings because they are type-safe 
//    and prevent invalid values. They also make the code clearer.

// 3. Enums improve type safety because only valid values are allowed. 
//    They also self-document by naming meaningful constants instead of using raw numbers.

// 4. In Java, enums are more powerful because they can have methods and fields. 
//    In C++, enums are simpler but scoped enums (enum class) add more type safety. 
//    Old C-style enums are less safe because they can be implicitly converted to ints.


// 
// Chapter 8: Inheritance
// 

// 1. Answered

// 2. "Is-a" means inheritance (a Car is-a Vehicle). 
//    "Has-a" means composition (a Car has-a Engine). 
//    Use inheritance for generalization, composition for building parts.

// 3. Method overriding means redefining a method in a subclass. 
//    In C++, "virtual" and "override" help make this clear. 
//    In Java, we use the @Override annotation.

// 4. The Diamond Problem happens when a class inherits from two classes 
//    that both inherit from the same base. 
//    C++ solves it with virtual inheritance, 
//    while Java avoids it by not allowing multiple class inheritance 
//    (it uses interfaces instead).


// 
// Chapter 9: Mixins and Interfaces
// 

// 1. Answered

// 2. The goal of mixins or interfaces with default methods is code reuse. 
//    They let classes share behavior without forcing strict inheritance chains.

// 3. Java interfaces can have "default" methods with implementation, 
//    which gives them mixin-like behavior without multiple inheritance.

// 4. Inheritance is simple but can cause tight coupling. 
//    Composition is more flexible because you combine objects. 
//    Mixins/interfaces are good for sharing common behaviors across unrelated classes.


// 
// Chapter 10: Polymorphism
// 

// 1. Answered

// 2. Compile-time polymorphism → method overloading, operator overloading. 
//    Decided at compile time.  
//    Runtime polymorphism → method overriding with virtual functions. 
//    Decided at runtime based on the object type.

// 3. An abstract class can have both defined and pure virtual methods. 
//    An interface (in Java) or fully abstract class (in C++) 
//    only has abstract methods. 
//    Use interfaces when you want only a contract, 
//    abstract classes when you need shared base functionality.

// 4. In Java, interfaces are used for polymorphism. 
//    In C++, abstract classes with pure virtual functions do the same thing. 
//    Both allow different classes to be treated in the same way.


//
// Chapter 11: Async Operations
//

// 1. Answered

// 2. Asynchronous programming solves the problem of blocking tasks, 
//    like waiting for network requests or file operations. 
//    It keeps the application responsive while work continues in the background.

// 3. Parallel means tasks run at the same time on multiple cores. 
//    Concurrent means tasks take turns and give the illusion of running together, 
//    even on a single core.

// 4. A Future/Promise represents a result that will be available later. 
//    In Java, Future and CompletableFuture handle this. 
//    In C++, std::future does the same. 
//    They let the program continue while waiting for the result.


//
// Chapter 12: Exceptions
// 

// 1. Answered

// 2. try → the block of code that may cause an exception.  
//    catch → handles the error if it happens.  
//    finally (Java) → always runs, used for cleanup.  
//    In C++, finally is replaced by RAII, where objects clean themselves up 
//    when they go out of scope.

// 3. Java has checked exceptions (must be declared/handled) 
//    and unchecked exceptions (don’t need explicit handling). 
//    C++ does not make this distinction — all exceptions are unchecked.

// 4. Exceptions make error handling cleaner and separate from normal code. 
//    They allow errors to be passed up easily. 
//    But overusing them or using them for normal logic can make code slower 
//    and harder to read.