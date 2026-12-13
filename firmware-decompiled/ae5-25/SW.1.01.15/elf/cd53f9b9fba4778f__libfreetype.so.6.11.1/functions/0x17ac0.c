// 功能：通过过程链接表转发对 png_destroy_read_struct 的调用。
// 名称：png_destroy_read_struct
// 地址：0x17ac0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void png_destroy_read_struct(void)

{
  png_destroy_read_struct();
  return;
}
