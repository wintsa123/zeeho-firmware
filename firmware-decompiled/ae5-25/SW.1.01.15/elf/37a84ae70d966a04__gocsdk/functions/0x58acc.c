// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00058acc
// 地址：0x58acc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00058acc(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x58));
  FUN_00056e28(*(undefined4 *)((int)param_1 + 0x60));
  free(*(void **)((int)param_1 + 0x44));
  free(param_1);
  return;
}
