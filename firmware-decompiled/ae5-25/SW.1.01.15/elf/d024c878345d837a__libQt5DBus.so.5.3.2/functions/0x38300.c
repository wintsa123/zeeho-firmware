// 功能：功能未能确认；可见对 dbus_message_iter_get_arg_type 的调用。
// 名称：FUN_00038300
// 地址：0x38300
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00038300(int param_1)

{
  int iVar1;

  iVar1 = dbus_message_iter_get_arg_type(param_1 + 0x10);
  return iVar1 == 0;
}
