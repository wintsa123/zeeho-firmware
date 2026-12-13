// 功能：功能未能确认；可见对 rcu_sync_dtor、free_percpu 的调用。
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
