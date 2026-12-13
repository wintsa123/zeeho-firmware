// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_42030aa4
// 地址：0x42030aa4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42030aa4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_42030a88();
  dbus_free(param_1);
  return;
}
