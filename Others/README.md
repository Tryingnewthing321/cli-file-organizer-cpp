# CLI File Organizer (C++)

A simple command-line tool written in C++ that automatically organizes files in a directory based on their file type.

## Features

* Scans a directory for files
* Automatically categorizes files by extension
* Moves files into folders like:

  * Images
  * Documents
  * Videos
  * Others
* Uses the C++17 `filesystem` library
* Simple and lightweight command-line interface

## Example

### Before organizing

TestFolder

image.jpg
report.pdf
movie.mp4
notes.txt

### After organizing

TestFolder

Images
└── image.jpg

Documents
├── report.pdf
└── notes.txt

Videos
└── movie.mp4

Others
└── other files

## Requirements

* C++17 compatible compiler
* GCC / g++ 9+ recommended

## Compile

```bash
g++ main.cpp -o organizer -std=c++17
```

## Run

```bash
./organizer
```

Then enter the folder path you want to organize.

Example:

```
C:/Users/YourName/Desktop/TestFolder
```

## Project Structure

```
cli-file-organizer-cpp
│
├── main.cpp
└── README.md
```

## Future Improvements

* Add more file categories
* Support recursive folder organization
* Add preview mode before moving files
* Add logging for moved files

## Author

Ananthakrishnan
