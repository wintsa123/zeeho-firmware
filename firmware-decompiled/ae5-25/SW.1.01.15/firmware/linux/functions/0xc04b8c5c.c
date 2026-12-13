// 功能：返回表达式 (int *)(param_1 + 8) == *(int **)(param_1 + 8) 的值。
// 名称：fsnotify_notify_queue_is_empty
// 地址：0xc04b8c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fsnotify_notify_queue_is_empty(int param_1)

{
  return (int *)(param_1 + 8) == *(int **)(param_1 + 8);
}
