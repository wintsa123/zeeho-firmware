// 功能：功能未能确认；可见对 dbus_message_iter_append_basic、QByteArray::append 的调用。
// 名称：FUN_00038048
// 地址：0x38048
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00038048(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    dbus_message_iter_append_basic(param_1,param_3,param_4);
    return;
  }
  QByteArray::append((char)param_2);
  return;
}
