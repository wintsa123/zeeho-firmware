// 功能：通过过程链接表转发对 QImage::colorTable 的调用。
// 名称：colorTable
// 地址：0x12b30
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::colorTable(void)

{
  colorTable();
  return;
}
