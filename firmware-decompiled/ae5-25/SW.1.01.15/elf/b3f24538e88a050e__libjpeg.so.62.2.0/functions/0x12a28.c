// 功能：通过过程链接表转发对 jpeg_read_scanlines 的调用。
// 名称：jpeg_read_scanlines
// 地址：0x12a28
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_read_scanlines(void)

{
  jpeg_read_scanlines();
  return;
}
