// 功能：初始化 crypto_queue：把队列链表头设为自环、qlen 清 0，并把 backlog 指针设为传入参数。
// 名称：crypto_init_queue
// 地址：0xc0505830
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_init_queue(int param_1,undefined4 param_2)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(int *)(param_1 + 8) = param_1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
