#include <chrono>
#include <climits>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <queue>
#include <vector>

using namespace std;
using namespace chrono;

// ======================================================
// MERGE SORT
// ======================================================

void merge(vector<int> &arr, int left, int mid, int right) {
  int n1 = mid - left + 1;
  int n2 = right - mid;

  vector<int> L(n1), R(n2);

  for (int i = 0; i < n1; i++)
    L[i] = arr[left + i];

  for (int j = 0; j < n2; j++)
    R[j] = arr[mid + 1 + j];

  int i = 0, j = 0, k = left;

  while (i < n1 && j < n2) {
    if (L[i] <= R[j]) {
      arr[k] = L[i];
      i++;
    } else {
      arr[k] = R[j];
      j++;
    }
    k++;
  }

  while (i < n1) {
    arr[k] = L[i];
    i++;
    k++;
  }

  while (j < n2) {
    arr[k] = R[j];
    j++;
    k++;
  }
}

void mergeSort(vector<int> &arr, int left, int right) {
  if (left < right) {
    int mid = left + (right - left) / 2;

    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);

    merge(arr, left, mid, right);
  }
}

// ======================================================
// BINARY SEARCH
// ======================================================

int binarySearch(vector<int> &arr, int target, int &comparisons) {
  int left = 0;
  int right = arr.size() - 1;

  while (left <= right) {
    comparisons++;

    int mid = left + (right - left) / 2;

    if (arr[mid] == target)
      return mid;

    if (arr[mid] < target)
      left = mid + 1;
    else
      right = mid - 1;
  }

  return -1;
}

// ======================================================
// QUEUE SYSTEM
// ======================================================

queue<int> requestQueue;

void addRequest() {
  int id;
  cout << "\nEnter Request ID: ";
  cin >> id;

  requestQueue.push(id);

  cout << "Request " << id << " added successfully.\n";
}

void processRequest() {
  if (requestQueue.empty()) {
    cout << "\nNo requests to process.\n";
    return;
  }

  cout << "\nProcessing Request " << requestQueue.front() << "...\n";

  requestQueue.pop();
}

// ======================================================
// GRAPH + DIJKSTRA
// ======================================================

const int V = 5;

int graph[V][V] = {{0, 4, 2, 0, 0},
                   {4, 0, 1, 5, 0},
                   {2, 1, 0, 8, 10},
                   {0, 5, 8, 0, 2},
                   {0, 0, 10, 2, 0}};

void dijkstra(int src) {
  vector<int> dist(V, INT_MAX);
  vector<bool> visited(V, false);

  dist[src] = 0;

  for (int count = 0; count < V - 1; count++) {
    int u = -1;

    for (int i = 0; i < V; i++) {
      if (!visited[i] && (u == -1 || dist[i] < dist[u])) {
        u = i;
      }
    }

    visited[u] = true;

    for (int v = 0; v < V; v++) {
      if (graph[u][v] && !visited[v] && dist[u] != INT_MAX &&
          dist[u] + graph[u][v] < dist[v]) {
        dist[v] = dist[u] + graph[u][v];
      }
    }
  }

  cout << "\nShortest Distance From Server A:\n";

  for (int i = 0; i < V; i++) {
    cout << "Server " << char('A' + i) << " : " << dist[i] << endl;
  }
}

// ======================================================
// COMPUTATIONAL PROOF
// ======================================================

void computationalProof() {
  cout << "\n===== COMPUTATIONAL ANALYSIS =====\n";

  long double n = 1000000000.0L;

  // O(n²)
  long double insertionOps = n * n;

  // O(n log n)
  long double mergeOps = n * 30;

  long double opsPerSecond = 100000000.0L;

  long double insertionTime = insertionOps / opsPerSecond;

  long double mergeTime = mergeOps / opsPerSecond;

  long double years = insertionTime / (60 * 60 * 24 * 365);

  long double minutes = mergeTime / 60;

  cout << "\nInsertion/Bubble Sort Estimated Time:\n";
  cout << years << " YEARS\n";

  cout << "\nMerge Sort Estimated Time:\n";
  cout << minutes << " MINUTES\n";

  cout << "\nThis proves why optimized algorithms are critical.\n";
}

// ======================================================
// DATASET + SORTING
// ======================================================

vector<int> dataset;

void generateDataset() {
  dataset.clear();

  int size;

  cout << "\nEnter Dataset Size: ";
  cin >> size;

  srand(time(0));

  for (int i = 0; i < size; i++) {
    dataset.push_back(rand() % 1000000);
  }

  cout << "Dataset Generated Successfully.\n";
}

void sortDataset() {
  if (dataset.empty()) {
    cout << "\nGenerate dataset first.\n";
    return;
  }

  auto start = high_resolution_clock::now();

  mergeSort(dataset, 0, dataset.size() - 1);

  auto stop = high_resolution_clock::now();

  auto duration = duration_cast<milliseconds>(stop - start);

  cout << "\nDataset Sorted Using Merge Sort.\n";

  cout << "Time Taken: " << duration.count() << " ms\n";
}

// ======================================================
// SEARCH DATA
// ======================================================

void searchData() {
  if (dataset.empty()) {
    cout << "\nGenerate and sort dataset first.\n";
    return;
  }

  int target;

  cout << "\nEnter Number To Search: ";
  cin >> target;

  int comparisons = 0;

  int index = binarySearch(dataset, target, comparisons);

  if (index != -1) {
    cout << "\nRecord Found At Index " << index << endl;
  } else {
    cout << "\nRecord Not Found.\n";
  }

  cout << "Binary Search Comparisons: " << comparisons << endl;

  cout << "Linear Search Worst Case Comparisons: " << dataset.size() << endl;
}

// ======================================================
// MAIN MENU
// ======================================================

void menu() {
  cout << "\n=====================================\n";
  cout << " SMART CLOUD ROUTING SYSTEM\n";
  cout << "=====================================\n";

  cout << "1. Add Server Request\n";
  cout << "2. Process Request\n";
  cout << "3. Generate Dataset\n";
  cout << "4. Sort Dataset (Merge Sort)\n";
  cout << "5. Search Record (Binary Search)\n";
  cout << "6. Find Shortest Server Route\n";
  cout << "7. Computational Proof\n";
  cout << "8. Exit\n";

  cout << "\nEnter Choice: ";
}

// ======================================================
// MAIN
// ======================================================

int main() {
  int choice;

  do {
    menu();

    cin >> choice;

    switch (choice) {
    case 1:
      addRequest();
      break;

    case 2:
      processRequest();
      break;

    case 3:
      generateDataset();
      break;

    case 4:
      sortDataset();
      break;

    case 5:
      searchData();
      break;

    case 6:
      dijkstra(0);
      break;

    case 7:
      computationalProof();
      break;

    case 8:
      cout << "\nExiting System...\n";
      break;

    default:
      cout << "\nInvalid Choice.\n";
    }

  } while (choice != 8);

  return 0;
}
