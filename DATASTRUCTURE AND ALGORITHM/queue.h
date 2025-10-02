//
// Created by Jay on 9/28/2025.
//

#ifndef DATASTRUCTURE AND ALGORITHM_QUEUE_H
#define DATASTRUCTURE AND ALGORITHM_QUEUE_H

#endif //DATASTRUCTURE AND ALGORITHM_QUEUE_H

#include <stddef.h>

typedef struct QueueNode
{
    struct QueueNode *next;
    int data;
}QueueNode;

typedef struct
{
    QueueNode *head;
    QueueNode *tail;
    size_t size;
}Queue;

void queue_init(Queue *queue);
void queue_deinit(Queue *queue);
void queue_enqueue(Queue *queue, int data);
int queue_dequeue(Queue *queue);
int queue_peek_head(Queue *queue);
int queue_peek_tail(Queue *queue);

#endif //DATASTRUCTURE AND ALGORITHM_QUEUE_H