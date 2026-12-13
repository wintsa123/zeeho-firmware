// 功能：通过过程链接表转发对 jpeg_read_scanlines 的调用。
// 名称：jpeg_read_scanlines
// 地址：0x129a8
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void jpeg_read_scanlines(void)

{
  jpeg_read_scanlines();
  return;
}
