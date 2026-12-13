// 功能：功能未能确认；函数体调用了 FUN_0002a760、FUN_000305a8。
// 名称：FUN_0002a774
// 地址：0x2a774
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002a774(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0002a760();
    FUN_000305a8(param_1);
    return;
  }
  return;
}
