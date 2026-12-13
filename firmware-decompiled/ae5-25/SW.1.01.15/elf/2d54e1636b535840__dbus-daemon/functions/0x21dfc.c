// 功能：功能未能确认；函数体调用了 FUN_0002cfcc、FUN_00031e24。
// 名称：FUN_00021dfc
// 地址：0x21dfc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00021dfc(int param_1)

{
  int iVar1;

  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  iVar1 = FUN_00031e24(param_1);
  if (iVar1 == 1) {
    FUN_00021db4(param_1);
    return;
  }
  FUN_0001f900();
  return;
}
