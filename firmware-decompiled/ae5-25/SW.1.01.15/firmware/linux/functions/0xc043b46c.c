// 功能：获取任务的有效优先级：若 pi_waiters 非空则取树顶 waiter 的优先级，否则返回任务自身普通优先级。
// 名称：rt_mutex_getprio
// 地址：0xc043b46c
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt_mutex_getprio(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x388) == 0) {
    return *(int *)(param_1 + 0x20);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x38c) + 0x14);
  if (*(int *)(param_1 + 0x20) <= iVar1) {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return iVar1;
}
