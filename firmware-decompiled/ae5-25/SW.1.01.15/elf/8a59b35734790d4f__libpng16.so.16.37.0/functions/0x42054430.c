// 功能：通过过程链接表转发对 png_warning 的调用。
// 名称：png_warning
// 地址：0x42054430
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_warning(void)

{
  png_warning();
  return;
}
