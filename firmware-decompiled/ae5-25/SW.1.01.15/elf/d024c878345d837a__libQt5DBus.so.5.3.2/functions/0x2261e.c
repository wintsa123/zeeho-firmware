// 功能：功能未能确认；可见对 QDBusConnection 的调用。
// 名称：sender
// 地址：0x2261e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::sender() */

QDBusConnection * __thiscall QDBusConnection::sender(QDBusConnection *this)

{
  QDBusConnectionPrivate *pQVar1;

  FUN_00021e0e();
  pQVar1 = (QDBusConnectionPrivate *)FUN_000225f6();
  QDBusConnection(this,pQVar1);
  return this;
}
