// 功能：通过过程链接表转发对 g_ptr_array_free 的调用。
// 名称：g_ptr_array_free
// 地址：0xa260
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void g_ptr_array_free(void)

{
  g_ptr_array_free();
  return;
}
