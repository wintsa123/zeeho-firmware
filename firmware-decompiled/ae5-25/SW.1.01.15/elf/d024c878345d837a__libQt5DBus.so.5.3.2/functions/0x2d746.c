// 功能：功能未能确认；可见对 QDBusError::QDBusError 的调用。
// 名称：lastError
// 地址：0x2d746
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::lastError() const */

void QDBusServer::lastError(void)

{
  QDBusError *in_r0;
  int in_r1;

  QDBusError::QDBusError(in_r0,(QDBusError *)(*(int *)(in_r1 + 8) + 0x44));
  return;
}
