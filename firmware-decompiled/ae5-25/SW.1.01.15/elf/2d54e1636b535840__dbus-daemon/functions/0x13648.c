// 功能：功能未能确认；函数体调用了 FUN_0002eeb4、FUN_000305a8。
// 名称：FUN_00013648
// 地址：0x13648
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013648(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0002eeb4();
  }
  FUN_000305a8(*(undefined4 *)(param_1 + 4));
  FUN_000305a8(param_1);
  return;
}
