// 功能：功能未能确认；可见对 thread_group_cputime、cputime_adjust 的调用。
// 名称：thread_group_cputime_adjusted
// 地址：0xc0436710
// 组件：Linux
// 反编译器：Ghidra 12.2

void thread_group_cputime_adjusted(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_28 [24];

  thread_group_cputime(param_1,auStack_28);
  cputime_adjust(auStack_28,*(int *)(param_1 + 0x338) + 0x158,param_2,param_3);
  return;
}
