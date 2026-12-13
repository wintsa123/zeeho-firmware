// 功能：通过过程链接表转发对 ptr_array_add 的调用。
// 名称：ptr_array_add
// 地址：0x12200
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void ptr_array_add(void)

{
  ptr_array_add();
  return;
}
