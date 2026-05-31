/*
 * Mini Project: Implementation and Analysis of Bellman-Ford 
 * Algorithm for Shortest Path Detection in Weighted Graphs
 * Algorithm   : Bellman-Ford Algorithm
 * Author      : Nagashree R | USN: R24EJ073
 * Date        : 29-05-26
 * Description : Program to find shortest paths from a source vertex 
 * and detect negative cycles in a weighted graph.
 */

#include <stdio.h>
#include <stdlib.h>
[span_2](start_span)#include <limits.h> /* Used for INT_MAX */[span_2](end_span)

/* Constants and Macro Definitions */
[span_3](start_span)#define MAX_EDGES 100[span_3](end_span)
[span_4](start_span)#define MAX_VERTICES 100[span_4](end_span)

/* * Structure: Edge
 * Purpose: Stores source, destination, and weight of each edge.
 */
struct Edge {
    int source;
    int destination;
    int weight;
[span_5](start_span)};[span_5](end_span)

/* * Function: bellmanFord
 * Purpose: Implements Bellman-Ford Algorithm to find shortest paths 
 * and detect negative weight cycles.
 */
void bellmanFord(int vertices, int edges, struct Edge edgeList[], int source) {
    /* Distance array to store shortest path values */
    [span_6](start_span)int distance[MAX_VERTICES];[span_6](end_span)
    [span_7](start_span)int i, j;[span_7](end_span)

    /* Step 1: Initialize all distances as infinity */
    for (i = 0; i < vertices; i++) {
        distance[i] = INT_MAX;
    [span_8](start_span)}

    /* Distance to source vertex is always 0 */
    distance[source] = 0;[span_8](end_span)

    /* Step 2: Relax all edges (V-1) times */
    [span_9](start_span)for (i = 1; i <= vertices - 1; i++) {[span_9](end_span)
        [span_10](start_span)for (j = 0; j < edges; j++) {[span_10](end_span)
            [span_11](start_span)int u = edgeList[j].source;[span_11](end_span)
            [span_12](start_span)int v = edgeList[j].destination;[span_12](end_span)
            [span_13](start_span)int weight = edgeList[j].weight;[span_13](end_span)

            /* Update distance if shorter path found */
            [span_14](start_span)if (distance[u] != INT_MAX && distance[u] + weight < distance[v]) {[span_14](end_span)
                [span_15](start_span)distance[v] = distance[u] + weight;[span_15](end_span)
            }
        }
    }

    /* Step 3: Check for negative weight cycles */
    [span_16](start_span)for (j = 0; j < edges; j++) {[span_16](end_span)
        [span_17](start_span)int u = edgeList[j].source;[span_17](end_span)
        [span_18](start_span)int v = edgeList[j].destination;[span_18](end_span)
        [span_19](start_span)int weight = edgeList[j].weight;[span_19](end_span)

        /* If relaxation is still possible, graph contains negative cycle */
        [span_20](start_span)if (distance[u] != INT_MAX && distance[u] + weight < distance[v]) {[span_20](end_span)
            [span_21](start_span)printf("\nGraph contains a negative weight cycle.\n");[span_21](end_span)
            return;
        }
    }

    /* Step 4: Display shortest distances */
    [span_22](start_span)printf("\nShortest distances from source vertex %d:\n", source);[span_22](end_span)
    [span_23](start_span)for (i = 0; i < vertices; i++) {[span_23](end_span)
        if (distance[i] == INT_MAX) {
            [span_24](start_span)printf("Vertex %d --> Infinity\n", i);[span_24](end_span)
        } else {
            [span_25](start_span)printf("Vertex %d --> %d\n", i, distance[i]);[span_25](end_span)
        }
    }
}

/* * Function: main
 * Purpose: Reads graph input from user and calls Bellman-Ford Algorithm.
 */
int main() {
    [span_26](start_span)int vertices, edges, source;[span_26](end_span)
    [span_27](start_span)int i;[span_27](end_span)
    
    /* Array to store graph edges */
    [span_28](start_span)struct Edge edgeList[MAX_EDGES];[span_28](end_span)

    /* Step 1: Read number of vertices and edges */
    [span_29](start_span)printf("Enter number of vertices: ");[span_29](end_span)
    [span_30](start_span)scanf("%d", &vertices);[span_30](end_span)
    [span_31](start_span)printf("Enter number of edges: ");[span_31](end_span)
    [span_32](start_span)scanf("%d", &edges);[span_32](end_span)

    /* Step 2: Read edge information */
    [span_33](start_span)printf("\nEnter edge details (source destination weight):\n");[span_33](end_span)
    [span_34](start_span)for (i = 0; i < edges; i++) {[span_34](end_span)
        [span_35](start_span)printf("Edge %d: ", i + 1);[span_35](end_span)
        [span_36](start_span)scanf("%d %d %d", &edgeList[i].source, &edgeList[i].destination, &edgeList[i].weight);[span_36](end_span)
    }

    /* Step 3: Read source vertex */
    [span_37](start_span)printf("\nEnter source vertex: ");[span_37](end_span)
    [span_38](start_span)scanf("%d", &source);[span_38](end_span)

    /* Step 4: Call Bellman-Ford function */
    [span_39](start_span)bellmanFord(vertices, edges, edgeList, source);[span_39](end_span)

    return 0;
}
