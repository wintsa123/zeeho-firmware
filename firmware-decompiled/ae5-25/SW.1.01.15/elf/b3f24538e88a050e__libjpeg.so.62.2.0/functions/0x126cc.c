// 功能：通过过程链接表转发对 jpeg_destroy 的调用。
// 名称：jpeg_destroy
// 地址：0x126cc
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_destroy(void)

{
  jpeg_destroy();
  return;
}
