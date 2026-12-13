// 功能：通过过程链接表转发对 png_error 的调用。
// 名称：png_error
// 地址：0x10eac
// 组件：pngfix
// 反编译器：Ghidra 12.2

void png_error(void)

{
  png_error();
  return;
}
