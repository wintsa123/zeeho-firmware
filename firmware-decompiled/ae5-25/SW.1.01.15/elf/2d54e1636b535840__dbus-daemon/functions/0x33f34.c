// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00033f34
// 地址：0x33f34
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00033f34(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00033f18();
  FUN_000305a8(param_1);
  return;
}
