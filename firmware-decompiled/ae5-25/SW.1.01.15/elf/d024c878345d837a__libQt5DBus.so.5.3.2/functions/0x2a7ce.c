// 功能：功能未能确认；可见对 QDBusMessage::QDBusMessage 的调用。
// 名称：FUN_0002a7ce
// 地址：0x2a7ce
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_0002a7ce(QDBusMessage *param_1)

{
  QDBusMessage *this;

  if (param_1 == (QDBusMessage *)0x0) {
    this = operator_new(4);
    QDBusMessage::QDBusMessage(this);
  }
  else {
    this = operator_new(4);
    QDBusMessage::QDBusMessage(this,param_1);
  }
  return this;
}
