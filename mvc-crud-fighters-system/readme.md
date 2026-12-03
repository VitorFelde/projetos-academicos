# Fighter Management System (MVC + CRUD)

## Problem Statement
The need to replace manual tracking with a centralized web application to register, view, update, and delete fighter records, organizing data such as weight class, fighting style, wins, and titles in a relational database.

## Objective
Develop a functional web application in PHP using a relational database and applying the **MVC (Model-View-Controller)** architectural pattern alongside the **DAO (Data Access Object)** pattern to ensure separation of concerns, clean code organization, and maintainability.

## Technologies Used
* **Back-end:** PHP (Object-Oriented Programming & PDO)
* **Database:** MySQL, PHPMyAdmin
* **Front-end:** HTML5, CSS3, Bootstrap
* **Architecture:** MVC + DAO

## Key Features
* **Create:** Register new fighters with server-side field validation and foreign key relationships (Weight Class and Fighting Style).
* **Read:** Relational query displaying all registered fighters on the main screen.
* **Update:** Dynamic form population to edit existing fighter records.
* **Delete:** Safe removal of database records directly from the listing view.

## Project Structure
* **`model/`**: Classes representing the system entities (`Lutador`, `Categoria`, and `Estilo`), structuring the data transferred between the application and the database.
* **`view/`**: Presentation layer containing the user interface pages (`listar.php`, `form.php`, `inserir.php`, `alterar.php`, and `excluir.php`).
* **`controller/`**: Handles user requests, applies business/validation rules, and bridges the `View` and data layers (`LutadorController.php`).
* **`DAO/`**: Data access layer (`LutadorDAO.php`, `CategoriaDAO.php`, `EstiloDAO.php`), isolating SQL queries via PDO.
* **`util/`**: Environment settings (`config.php`) and MySQL database connection management (`Connection.php`).
* **`include/`**: Reusable UI components (`header.php` and `footer.php`), keeping pages clean and standardized.
* **`index.php`**: Application entry point, redirecting initial access directly to the fighter listing page.
* **`baseLutadores.sql`**: SQL script containing table definitions and database relationships.

## Individual Contribution
End-to-end development of the application: relational database modeling, PDO connection setup, implementation of Model, DAO, and Controller classes, as well as front-end views and Bootstrap integration.

