// 功能：释放 percpu rwsem：rcu_sync_dtor 销毁同步状态并 free_percpu 释放每 CPU 读者计数。
// 名称：percpu_free_rwsem
// 地址：0xc043ac38
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_free_rwsem(int param_1)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  rcu_sync_dtor();
  free_percpu(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}
