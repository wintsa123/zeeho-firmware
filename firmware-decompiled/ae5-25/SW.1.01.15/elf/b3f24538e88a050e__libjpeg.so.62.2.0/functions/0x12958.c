// 功能：通过过程链接表转发对 jpeg_free_small 的调用。
// 名称：jpeg_free_small
// 地址：0x12958
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_free_small(void)

{
  jpeg_free_small();
  return;
}
