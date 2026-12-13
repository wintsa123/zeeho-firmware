// 功能：将调用转交给 png_create_read_struct_2，不传入参数。
// 名称：png_create_read_struct
// 地址：0x4205b11c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_create_read_struct(void)

{
  png_create_read_struct_2();
  return;
}
