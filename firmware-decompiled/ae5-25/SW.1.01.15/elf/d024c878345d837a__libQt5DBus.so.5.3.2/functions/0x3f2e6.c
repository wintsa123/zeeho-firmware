// 功能：功能未能确认；可见对 QDBusConnection::QDBusConnection 的调用。
// 名称：connection
// 地址：0x3f2e6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusContext::connection() const */

void QDBusContext::connection(void)

{
  QDBusConnection *in_r0;
  undefined4 *in_r1;

  QDBusConnection::QDBusConnection(in_r0,(QDBusConnection *)*in_r1);
  return;
}
