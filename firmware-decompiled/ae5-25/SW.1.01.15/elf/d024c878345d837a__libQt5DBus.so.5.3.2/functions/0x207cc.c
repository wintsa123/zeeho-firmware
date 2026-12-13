// 功能：通过过程链接表转发对 QMessageLogger::debug 的调用。
// 名称：debug
// 地址：0x207cc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMessageLogger::debug(void)

{
  debug();
  return;
}
