// 功能：功能未能确认；可见对 dbus_message_unref 的调用。
// 名称：FUN_00038064
// 地址：0x38064
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00038064(int *param_1)

{
  if (*param_1 != 0) {
    dbus_message_unref();
  }
  return param_1;
}
