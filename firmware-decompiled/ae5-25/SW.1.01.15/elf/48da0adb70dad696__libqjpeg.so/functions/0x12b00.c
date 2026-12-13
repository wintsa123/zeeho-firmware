// 功能：通过过程链接表转发对 QImage::format 的调用。
// 名称：format
// 地址：0x12b00
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::format(void)

{
  format();
  return;
}
