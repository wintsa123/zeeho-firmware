// 功能：功能未能确认；函数体调用了 FUN_0002eeb4、FUN_000306b4。
// 名称：FUN_0001d290
// 地址：0x1d290
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d290(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0002eeb4();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_000306b4();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_000306b4();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0002eeb4();
  }
  FUN_000305a8(param_1);
  return;
}
