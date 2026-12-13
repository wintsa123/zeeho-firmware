// 功能：通过过程链接表转发对 QImage::invertPixels 的调用。
// 名称：invertPixels
// 地址：0x11984
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void QImage::invertPixels(void)

{
  invertPixels();
  return;
}
