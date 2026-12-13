// 功能：通过过程链接表转发对 png_free_data 的调用。
// 名称：png_free_data
// 地址：0x42054768
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_free_data(void)

{
  png_free_data();
  return;
}
