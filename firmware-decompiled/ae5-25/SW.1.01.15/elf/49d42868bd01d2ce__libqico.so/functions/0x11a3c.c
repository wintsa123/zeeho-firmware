// 功能：通过过程链接表转发对 QIODevice::isReadable 的调用。
// 名称：isReadable
// 地址：0x11a3c
// 组件：libqico.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::isReadable(void)

{
  isReadable();
  return;
}
