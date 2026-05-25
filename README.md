# Smart Cloud Routing System

A C++ console application that demonstrates fundamental data structures and algorithms applied to a simulated cloud routing environment. The system includes request queueing, dataset generation and sorting, binary search operations, and finding the shortest path between servers.

## Features

- **Queue System**: Add and process server requests using a FIFO structure.
- **Merge Sort**: Generate random datasets and sort them efficiently using the Merge Sort algorithm (O(n log n)).
- **Binary Search**: Quickly find records in the sorted dataset with O(log n) time complexity.
- **Shortest Path (Dijkstra)**: Calculate the shortest routing path from Server A to other servers in a predefined network graph.
- **Computational Proof**: A theoretical time-complexity comparison between O(n²) and O(n log n) sorting algorithms for large datasets.

## Technologies Used

- C++ (Standard Template Library: `<vector>`, `<queue>`, `<chrono>`)

## How to Run

1. Make sure you have a C++ compiler installed (e.g., `g++` or `clang++`).
2. Clone this repository or download the source code.
3. Navigate to the project directory in your terminal:
   ```bash
   cd path/to/project_S_K_P
   ```
4. Compile the source code:
   ```bash
   g++ main.cpp -o SmartCloudRouting
   ```
5. Run the executable:
   - On Mac/Linux: `./SmartCloudRouting`
   - On Windows: `SmartCloudRouting.exe`

## Usage

Upon running the program, you will be presented with a Main Menu:

1. **Add Server Request**: Enter a request ID to add it to the processing queue.
2. **Process Request**: Processes the oldest request in the queue.
3. **Generate Dataset**: Specify a size to generate a random dataset of numbers.
4. **Sort Dataset**: Sorts the generated dataset using Merge Sort and displays the time taken.
5. **Search Record**: Uses Binary Search to find a specific number in the sorted dataset and displays the number of comparisons made.
6. **Find Shortest Server Route**: Runs Dijkstra's algorithm to compute the shortest distances from Server A to other servers.
7. **Computational Proof**: Displays a quick theoretical analysis of why optimized algorithms matter.
8. **Exit**: Closes the application.
