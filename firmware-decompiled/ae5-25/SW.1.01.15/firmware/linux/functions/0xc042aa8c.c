// 功能：把 worker 挂到指定 worker_pool：加锁设置 worker->pool，将节点加入池的 worker 链表并更新相关计数，供新线程或 rescuer 使用。
// 名称：worker_attach_to_pool
// 地址：0xc042aa8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void worker_attach_to_pool(int param_1,int param_2)

{
  int *piVar1;

  mutex_lock(param_2 + 0x160);
  if (*(int *)(param_2 + 0xc) << 0x1d < 0) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x80;
  }
  piVar1 = *(int **)(param_2 + 0x170);
  *(int *)(param_2 + 0x170) = param_1 + 0x28;
  *(int *)(param_1 + 0x28) = param_2 + 0x16c;
  *(int **)(param_1 + 0x2c) = piVar1;
  *piVar1 = param_1 + 0x28;
  mutex_unlock(param_2 + 0x160);
  return;
}
