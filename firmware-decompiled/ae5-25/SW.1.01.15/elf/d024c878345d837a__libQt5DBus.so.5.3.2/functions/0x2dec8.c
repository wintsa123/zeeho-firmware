// 功能：实现 lastError：输出日志或调试信息；调用 QDBusAbstractInterface::lastError、QDBusError::QDBusError，返回处理结果。
// 名称：lastError
// 地址：0x2dec8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::lastError() const */

void QDBusAbstractInterface::lastError(void)

{
  QDBusError *in_r0;
  int in_r1;

  QDBusError::QDBusError(in_r0,(QDBusError *)(*(int *)(in_r1 + 4) + 0x54));
  return;
}
