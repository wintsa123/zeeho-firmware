// 功能：通过过程链接表转发对 QBuffer::data 的调用。
// 名称：data
// 地址：0x129d8
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QBuffer::data(void)

{
  data();
  return;
}
