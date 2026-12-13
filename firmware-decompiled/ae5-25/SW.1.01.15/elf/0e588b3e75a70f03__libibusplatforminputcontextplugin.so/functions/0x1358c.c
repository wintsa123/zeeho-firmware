// 功能：通过过程链接表转发对 QFileDevice::atEnd 的调用。
// 名称：atEnd
// 地址：0x1358c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileDevice::atEnd(void)

{
  atEnd();
  return;
}
