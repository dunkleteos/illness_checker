# illness_checker
C language simple coding exercise question 

# Patient Illness Similarity Estimator

This project is a C-based simulation tool that guesses whether two patients have the same illness based on the dissimilarity of their medical test results.

## Overview
The program compares binary medical test results (Positive/Negative) for two patients across $N$ number of tests. It calculates a **Dissimilarity Measure (DM)** to provide a statistical guess.

## How it Works
The dissimilarity is calculated using three variables:
- q: Both patients are Positive (+, +).
- r: Patient 1 is (+), Patient 2 is (-).
- s: Patient 1 is (-), Patient 2 is (+).

Formula:
Dissimilarity Measure = (r + s)/(q + r + s)

## Interpretations
- 0.00: Definitely same illness.
- ≤ 0.50: Likely to have the same illness.
- > 0.50: Likely NOT to have the same illness.
- 1.00: Definitely NOT the same illness.

## Features
- Dynamic memory allocation for test arrays.
- Randomized test results for simulation.
- User driven loop to repeat the process.
