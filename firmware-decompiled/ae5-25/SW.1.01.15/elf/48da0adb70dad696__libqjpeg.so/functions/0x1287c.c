// 功能：通过过程链接表转发对 QImage::setColorCount 的调用。
// 名称：setColorCount
// 地址：0x1287c
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::setColorCount(int param_1)

{
  setColorCount(param_1);
  return;
}
