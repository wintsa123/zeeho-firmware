// 功能：功能未能确认；可见对 rt_mutex_setprio 的调用。
// 名称：__rt_mutex_adjust_prio
// 地址：0xc043af5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __rt_mutex_adjust_prio(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x388) == 0) {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x38c) + 0x14);
    if (*(int *)(param_1 + 0x20) <= iVar1) {
      iVar1 = *(int *)(param_1 + 0x20);
    }
  }
  if (*(int *)(param_1 + 0x18) == iVar1 && -1 < iVar1) {
    return;
  }
  rt_mutex_setprio();
  return;
}
