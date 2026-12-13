// 功能：功能未能确认；函数体调用了 FUN_000305a8、FUN_0002eeb4。
// 名称：FUN_00013d88
// 地址：0x13d88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013d88(int param_1)

{
  FUN_000305a8(*(undefined4 *)(param_1 + 0xc));
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0002eeb4();
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0002eeb4();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0002eeb4();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0002eeb4();
  }
  FUN_000305a8(param_1);
  return;
}
