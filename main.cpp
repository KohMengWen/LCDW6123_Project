/*
 * ============================================================
 *  Facebook News Feed Engagement Calculator
 *  LDCW6123 - Fundamentals of Digital Competence for Programmer
 *  Part 2: Interactive Program (C++)
 * ------------------------------------------------------------
 *  Connects to Part 1 (Innovation Technology Life Cycle Poster):
 *  Facebook's disruptive innovation was powered by its
 *  algorithm-driven News Feed, which ranks posts by engagement.
 *  This program simulates a simplified version of that ranking
 *  logic so users can see how engagement rate + content type
 *  affect a post's reach.
 *
 *  Inputs : Likes, Comments, Shares, Reach, Post Type
 *  Outputs: Engagement Rate, Weighted Score, Rating, Recommendation
 * ============================================================
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    int choice;

    do {
        cout << "\n===== Facebook News Feed Engagement Calculator =====\n";
        cout << "1. Analyze a new post\n";
        cout << "2. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            long likes, comments, shares, reach;
            int postTypeChoice;
            double weight; // how strongly the feed algorithm favours this format
            bool inputValid = true;

            cout << "\nEnter number of Likes: ";
            cin >> likes;
            cout << "Enter number of Comments: ";
            cin >> comments;
            cout << "Enter number of Shares: ";
            cin >> shares;
            cout << "Enter Reach (people who saw the post): ";
            cin >> reach;

            // Basic error handling: reject impossible/invalid stats instead
            // of crashing or dividing by zero.
            if (cin.fail()) {
                cout << "\nError: please enter numeric values only.\n";
                cin.clear();
                cin.ignore(1000, '\n');
                inputValid = false;
            } else if (likes < 0 || comments < 0 || shares < 0) {
                cout << "\nError: Likes, Comments and Shares cannot be negative.\n";
                inputValid = false;
            } else if (reach <= 0) {
                cout << "\nError: Reach must be greater than 0 (cannot divide by zero).\n";
                inputValid = false;
            } else if (likes + comments + shares > reach) {
                cout << "\nError: Total interactions cannot exceed Reach.\n";
                inputValid = false;
            }

            if (inputValid) {
                cout << "\nSelect Post Type:\n";
                cout << "  1. Video\n";
                cout << "  2. Photo\n";
                cout << "  3. Link\n";
                cout << "  4. Text\n";
                cout << "Enter choice: ";
                cin >> postTypeChoice;

                string postTypeName;

                // The real Facebook algorithm historically favoured video and
                // native content over outbound links. We simulate that with
                // a simple weighting multiplier.
                switch (postTypeChoice) {
                    case 1:
                        postTypeName = "Video";
                        weight = 1.5;
                        break;
                    case 2:
                        postTypeName = "Photo";
                        weight = 1.2;
                        break;
                    case 3:
                        postTypeName = "Link";
                        weight = 0.8;
                        break;
                    case 4:
                        postTypeName = "Text";
                        weight = 1.0;
                        break;
                    default:
                        postTypeName = "Text";
                        weight = 1.0;
                        cout << "Invalid post type, defaulting to Text.\n";
                        break;
                }

                // Total raw interactions on the post
                long totalInteractions = likes + comments + shares;

                // Engagement Rate = (total interactions / reach) * 100
                double engagementRate = (static_cast<double>(totalInteractions) / reach) * 100.0;

                // Weighted score factors in how the algorithm favours the format
                double weightedScore = engagementRate * weight;

                // Classify the post the way a simplified feed-ranking system might
                string rating;
                string recommendation;

                if (weightedScore >= 15.0) {
                    rating = "Viral";
                    recommendation = "This post is being pushed to a much wider audience by the algorithm.";
                } else if (weightedScore >= 8.0) {
                    rating = "Good";
                    recommendation = "This post is performing well and will reach more of your followers' feeds.";
                } else if (weightedScore >= 3.0) {
                    rating = "Average";
                    recommendation = "This post has typical engagement; feed reach will stay limited.";
                } else {
                    rating = "Poor";
                    recommendation = "This post is underperforming and is likely to be shown to fewer people.";
                }

                cout << fixed;
                cout.precision(2);
                cout << "\n--- Results ---\n";
                cout << "Post Type            : " << postTypeName << "\n";
                cout << "Total Interactions   : " << totalInteractions << "\n";
                cout << "Engagement Rate      : " << engagementRate << "%\n";
                cout << "Weighted Score       : " << weightedScore << "\n";
                cout << "Engagement Rating    : " << rating << "\n";
                cout << "Feed Recommendation  : " << recommendation << "\n";
            }
        } else if (choice != 2) {
            cout << "\nInvalid menu choice. Please enter 1 or 2.\n";
        }

    } while (choice != 2);

    cout << "\nThank you for using the Engagement Calculator!\n";
    return 0;
}