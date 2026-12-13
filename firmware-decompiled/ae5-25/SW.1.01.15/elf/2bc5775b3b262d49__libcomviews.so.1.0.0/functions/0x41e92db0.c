// 功能：通过过程链接表转发对 free_rs_char 的调用。
// 名称：free_rs_char
// 地址：0x41e92db0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void free_rs_char(void)

{
  free_rs_char();
  return;
}
