// 功能：通过过程链接表转发对 jpeg_set_defaults 的调用。
// 名称：jpeg_set_defaults
// 地址：0x12cb4
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void jpeg_set_defaults(void)

{
  jpeg_set_defaults();
  return;
}
