// 功能：通过过程链接表转发对 png_malloc 的调用。
// 名称：png_malloc
// 地址：0x42054810
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_malloc(void)

{
  png_malloc();
  return;
}
