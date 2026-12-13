// 功能：通过过程链接表转发对 QDBusConnection::lastError 的调用。
// 名称：lastError
// 地址：0x129ac
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDBusConnection::lastError(void)

{
  lastError();
  return;
}
