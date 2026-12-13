// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00033f54
// 地址：0x33f54
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00033f54(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00033f4c();
  FUN_000305a8(param_1);
  return;
}
