// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00056e28
// 地址：0x56e28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00056e28(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x18));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x1c));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x20));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x28));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x24));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x2c));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0xd894));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0xd898));
  FUN_00063550(*(undefined4 *)((int)param_1 + 0xdbe0));
  FUN_000633b0(*(undefined4 *)((int)param_1 + 0xdbdc));
  free(param_1);
  return;
}
