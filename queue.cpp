class Queue{
    int* arr;
    int front;
    int rear;
    int size;

public:
     Queue(){
        size = 100001;
        arr = new int[size];
        front = 0;
        rear = 0;
     }
     bool isEmpty(){
        if(qfront == rear){
            return true;
        }
        else{
            return false;
        }
     }

     void enqueue(int data){
        if(rear == size){
            cout << " QUEUE IS FULL" << endl;
        }
        else{
            arr[rear] = data;
            rear++;
        }
     }
     int dequeue(){
        if(qfront == rear){
            return -1;
        }
        else{ int ans = arr[front];
            arr[qfront] = -1;
            front++;
            if(qfront == rear){
                front = 0;
                rear = 0;
            }
            return ans;
        }
     }
     int front(){
        if(qfront == rear){
            return -1
        }
        else{
            return arr[qfront];
        }
     }
}
