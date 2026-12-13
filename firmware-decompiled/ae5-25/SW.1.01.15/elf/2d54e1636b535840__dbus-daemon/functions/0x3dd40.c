// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_0003dd40
// 地址：0x3dd40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003dd40(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) == -1) {
    FUN_000305a8(param_1);
    return;
  }
  close(*(int *)(param_1 + 4));
  FUN_000305a8(param_1);
  return;
}
