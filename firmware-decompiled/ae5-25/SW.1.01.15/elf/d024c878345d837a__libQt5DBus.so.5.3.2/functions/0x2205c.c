// 功能：功能未能确认；可见对 QDBusError::QDBusError 的调用。
// 名称：lastError
// 地址：0x2205c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::lastError() const */

void QDBusConnection::lastError(void)

{
  QDBusError *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    QDBusError::QDBusError(in_r0);
  }
  else {
    QDBusError::QDBusError(in_r0,(QDBusError *)(*in_r1 + 0x44));
  }
  return;
}
