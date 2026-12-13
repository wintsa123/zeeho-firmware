// 功能：通过过程链接表转发对 jpeg_set_quality 的调用。
// 名称：jpeg_set_quality
// 地址：0x12940
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_set_quality(void)

{
  jpeg_set_quality();
  return;
}
