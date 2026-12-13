// 功能：功能未能确认；函数体调用了 FUN_0002eb20。
// 名称：FUN_0001fa88
// 地址：0x1fa88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001fa88(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  FUN_0002eb20();
  return;
}
