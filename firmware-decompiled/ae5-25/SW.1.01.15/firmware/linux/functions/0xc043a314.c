// 功能：初始化简单等待队列头：初始化 swait_queue_head 的自旋锁，并让 task_list 链表头指向自身。
// 名称：__init_swait_queue_head
// 地址：0xc043a314
// 组件：Linux
// 反编译器：Ghidra 12.2

void __init_swait_queue_head(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}
