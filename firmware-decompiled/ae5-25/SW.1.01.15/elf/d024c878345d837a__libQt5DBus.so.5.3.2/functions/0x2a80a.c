// 功能：功能未能确认；可见对 QDBusMessage 的调用。
// 名称：FUN_0002a80a
// 地址：0x2a80a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a80a(QDBusMessage *param_1)

{
  if (param_1 == (QDBusMessage *)0x0) {
    return;
  }
  QDBusMessage::~QDBusMessage(param_1);
  operator_delete(param_1);
  return;
}
