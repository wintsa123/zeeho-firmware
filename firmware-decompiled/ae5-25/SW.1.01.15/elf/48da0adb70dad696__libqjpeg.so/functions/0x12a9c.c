// 功能：通过过程链接表转发对 QImage::constScanLine 的调用。
// 名称：constScanLine
// 地址：0x12a9c
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::constScanLine(int param_1)

{
  constScanLine(param_1);
  return;
}
