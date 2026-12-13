// 功能：通过过程链接表转发对 QIODevice::isOpen 的调用。
// 名称：isOpen
// 地址：0x128b8
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::isOpen(void)

{
  isOpen();
  return;
}
