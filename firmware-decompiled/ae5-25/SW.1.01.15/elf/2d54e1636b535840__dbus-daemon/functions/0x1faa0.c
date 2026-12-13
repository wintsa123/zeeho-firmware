// 功能：功能未能确认；函数体调用了 FUN_0002cf28。
// 名称：FUN_0001faa0
// 地址：0x1faa0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001faa0(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    return;
  }
  FUN_0002cf28();
  return;
}
