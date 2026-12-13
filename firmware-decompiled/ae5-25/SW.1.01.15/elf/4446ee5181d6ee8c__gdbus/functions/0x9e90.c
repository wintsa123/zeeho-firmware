// 功能：通过过程链接表转发对 g_ptr_array_unref 的调用。
// 名称：g_ptr_array_unref
// 地址：0x9e90
// 组件：gdbus
// 反编译器：Ghidra 12.2

void g_ptr_array_unref(void)

{
  g_ptr_array_unref();
  return;
}
