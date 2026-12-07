class Solution:
    def findCheapestCost(self, V: int, edges: list[list[int]], src: int, dst: int, k: int) -> int:

        dist = [float("inf") if i!=src else 0 for i in range(V)]

        for _ in range(k + 1):
            temp = dist[:]

            for u, v, cost in edges:
                if dist[u] != float("inf"):
                    temp[v] = min(temp[v], dist[u] + cost)

            dist = temp

        return -1 if dist[dst] == float("inf") else dist[dst]