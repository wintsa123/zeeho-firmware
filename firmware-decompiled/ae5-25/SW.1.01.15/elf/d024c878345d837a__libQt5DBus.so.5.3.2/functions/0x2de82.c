// 功能：功能未能确认；可见对 QDBusConnection::QDBusConnection 的调用。
// 名称：connection
// 地址：0x2de82
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::connection() const */

void QDBusAbstractInterface::connection(void)

{
  QDBusConnection *in_r0;
  int in_r1;

  QDBusConnection::QDBusConnection(in_r0,(QDBusConnection *)(*(int *)(in_r1 + 4) + 0x40));
  return;
}
