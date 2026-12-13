// 功能：将调用转交给 up_read。
// 名称：key_type_put
// 地址：0xc0500228
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_type_put(void)

{
  up_read(&DAT_c081a86c);
  return;
}
