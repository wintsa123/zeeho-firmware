// 功能：通过过程链接表转发对 png_destroy_read_struct 的调用。
// 名称：png_destroy_read_struct
// 地址：0x41ac652c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void png_destroy_read_struct(void)

{
  png_destroy_read_struct();
  return;
}
