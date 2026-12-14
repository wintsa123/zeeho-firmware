// 功能：RT 任务主动让出：调用 requeue_rt_entity 把自身重新排到同优先级队列末尾。
// 名称：yield_task_rt
// 地址：0xc0438b94
// 组件：Linux
// 反编译器：Ghidra 12.2

void yield_task_rt(int param_1)

{
  int iVar1;
  int extraout_r1;

  iVar1 = *(int *)(param_1 + 0x454) + 0x88;
  if (iVar1 == 0) {
    return;
  }
  do {
    requeue_rt_entity_constprop_0(*(undefined4 *)(iVar1 + 0x20));
    iVar1 = *(int *)(extraout_r1 + 0x1c);
  } while (iVar1 != 0);
  return;
}
