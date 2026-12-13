// 功能：功能未能确认；可见对 dbus_message_unref、QDBusMessage 的调用。
// 名称：FUN_0002cb90
// 地址：0x2cb90
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002cb90(int param_1)

{
  QDBusMessage *this;

  if (*(int *)(param_1 + 0x1c) != 0) {
    dbus_message_unref();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    dbus_message_unref();
  }
  this = *(QDBusMessage **)(param_1 + 0x2c);
  if (this != (QDBusMessage *)0x0) {
    QDBusMessage::~QDBusMessage(this);
    operator_delete(this);
  }
  FUN_00022f08(param_1 + 0x18);
  FUN_00022f08(param_1 + 0x14);
  FUN_00022f08(param_1 + 0x10);
  FUN_00022f08(param_1 + 0xc);
  FUN_00022f08(param_1 + 8);
  FUN_00022f08(param_1 + 4);
  FUN_000242b0(param_1);
  return param_1;
}
