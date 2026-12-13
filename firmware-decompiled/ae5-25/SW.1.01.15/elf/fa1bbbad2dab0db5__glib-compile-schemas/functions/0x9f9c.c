// 功能：通过过程链接表转发对 g_string_free 的调用。
// 名称：g_string_free
// 地址：0x9f9c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void g_string_free(void)

{
  g_string_free();
  return;
}
