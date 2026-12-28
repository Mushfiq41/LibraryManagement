# Library Management System


this is a test line

The Library Management System is a software engineering laboratory project for
demonstrating GitHub issue tracking, project boards, implementation, pull
request review, merge automation, and requirements traceability.

## Features

- Search for a book using a numeric book ID.
- Display the title for an existing book.
- Display `Book not found` for an unknown book ID.
- Reject non-numeric input with `Invalid ID`.

## Requirement

**FR-01: Search for a book using its numeric ID**

| Test | Input | Expected result |
|---|---:|---|
| Existing book | `101` | `Software Engineering` |
| Unknown book | `999` | `Book not found` |
| Invalid input | A non-numeric value | `Invalid ID` |

## Build and Run with Visual Studio
## Build and Run

Requirements:

- A C++ compiler such as G++.

### Windows

```powershell
g++ search.cpp -o search.exe
.\search.exe
```

### Linux or macOS

```bash
g++ search.cpp -o search
./search
```

1. Open Visual Studio.
2. Select **Clone a repository**.
3. Enter `https://github.com/Mushfiq41/LibraryManagement.git`.
4. Open the cloned repository and select `search.cpp`.
5. Build the program with **Build → Build Solution** or `Ctrl+Shift+B`.
6. Run it with **Debug → Start Without Debugging** or `Ctrl+F5`.
7. Enter `101` to find the existing book or `999` to test the unknown-book
   response.
Enter `101` to find the existing book or `999` to test the unknown-book
response.

## GitHub Workflow

- Project: [Library Management Project](https://github.com/users/Mushfiq41/projects/1)
- Requirement: [Issue #1](https://github.com/Mushfiq41/LibraryManagement/issues/1)
- Implementation pull request: [PR #2](https://github.com/Mushfiq41/LibraryManagement/pull/2)
- Milestone: `Sprint 1`
- Feature branch: `feature/search-book`
- Traceability record: [TRACEABILITY.md](TRACEABILITY.md)

The issue is closed and the pull request is merged into `main`.

## Collaborators

Repository collaboration is managed through GitHub repository settings.
Pending or accepted collaborator status can be reviewed from the repository's
