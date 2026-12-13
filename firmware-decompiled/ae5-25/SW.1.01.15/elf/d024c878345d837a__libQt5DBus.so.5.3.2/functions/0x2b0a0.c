// 功能：功能未能确认；可见对 QDBusMessage、QDBusConnection 的调用。
// 名称：FUN_0002b0a0
// 地址：0x2b0a0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QMetaCallEvent * FUN_0002b0a0(QMetaCallEvent *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0002b0a0_1_0005799c;
  FUN_0002b086(param_1 + 0x38);
  QDBusMessage::~QDBusMessage((QDBusMessage *)(param_1 + 0x34));
  QDBusConnection::~QDBusConnection((QDBusConnection *)(param_1 + 0x30));
  QMetaCallEvent::~QMetaCallEvent(param_1);
  return param_1;
}
