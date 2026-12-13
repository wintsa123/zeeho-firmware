// 功能：通过过程链接表转发对 QImage::dotsPerMeterY 的调用。
// 名称：dotsPerMeterY
// 地址：0x12bcc
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::dotsPerMeterY(void)

{
  dotsPerMeterY();
  return;
}
