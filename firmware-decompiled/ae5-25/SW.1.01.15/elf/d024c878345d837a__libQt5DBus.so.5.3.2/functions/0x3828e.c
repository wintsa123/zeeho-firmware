// 功能：功能未能确认；可见对 dbus_message_iter_recurse、dbus_message_iter_next 的调用。
// 名称：FUN_0003828e
// 地址：0x3828e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_0003828e(QByteArray *param_1,int param_2)

{
  int local_50;
  char *pcStack_4c;
  undefined1 auStack_48 [56];

  dbus_message_iter_recurse(param_2 + 0x10,auStack_48);
  dbus_message_iter_next(param_2 + 0x10);
  dbus_message_iter_get_fixed_array(auStack_48,&pcStack_4c,&local_50);
  QByteArray::QByteArray(param_1,pcStack_4c,local_50);
  return param_1;
}
