# Facebook News Feed Engagement Calculator

## Connection to Part 1
Part 1 traced Facebook's disruptive innovation life cycle — from a niche
college directory ("TheFacebook") to a global, algorithm-driven network.
The single biggest driver of that "emerging market technology trajectory"
was Facebook's News Feed ranking algorithm, which decides which posts
users see based on engagement (likes, comments, shares).

This program simulates a simplified version of that engagement logic.

## Purpose
Given a post's stats, calculate its **engagement rate** and classify it
the way a simplified feed-ranking algorithm might, so users can see how
the same mechanics that disrupted print/TV advertising actually work.

## Planned Inputs
- Number of Likes
- Number of Comments
- Number of Shares
- Reach (number of people who saw the post)
- Post type (Photo / Video / Text / Link) — different types are weighted
  differently by the real Facebook algorithm (video is favoured)

## Planned Outputs
- Engagement Rate (%)
- Weighted Engagement Score
- Engagement Rating: Poor / Average / Good / Viral
- A short feed-ranking recommendation message

## Development Plan (see Git log for progress)
1. Outline inputs/outputs
2. Build basic program skeleton + input handling
3. Implement engagement rate calculation
4. Implement rating classification logic (if/else) + post-type weighting (switch)
5. Add input validation & error handling
6. Add comments/documentation and finalize (this commit)

## How to Run
1. Paste `main.cpp` into an online C++ compiler (e.g. OnlineGDB, Replit) or
   compile locally: `g++ -std=c++17 main.cpp -o calculator && ./calculator`
2. Choose `1` to analyze a post, enter the requested stats, then choose a
   post type from the menu.
3. Choose `2` to exit.

## Sample Test Cases

| Test | Likes | Comments | Shares | Reach | Post Type | Result |
|------|-------|----------|--------|-------|-----------|--------|
| 1 | 500 | 80 | 120 | 2000 | Video | Engagement Rate 35.00%, Weighted Score 52.50 → **Viral** |
| 2 | 2 | 0 | 0 | 1000 | Text | Engagement Rate 0.20%, Weighted Score 0.20 → **Poor** |
| 3 | 10 | 2 | 1 | 0 | — | **Error**: Reach must be greater than 0 |
| 4 | -5 | 2 | 1 | 100 | — | **Error**: Likes/Comments/Shares cannot be negative |

## Online Compiler Link
_Paste your OnlineGDB / Replit share link here after uploading `main.cpp`._

## Git Log
Run `git log --oneline --graph` and paste the output (or a screenshot)
into the report. Example:

```
* 31ae860 fix: add input validation and error handling (negative values, divide-by-zero, invalid stats)
* 944e7a2 feat: add post-type weighting (switch) and engagement rating classification (if/else)
* e85f841 feat: implement engagement rate calculation logic
* fa54018 feat: add basic program skeleton with menu loop and input handling
* 8c36f66 docs: outline project purpose, inputs/outputs (connects to Part 1 Facebook poster)
```