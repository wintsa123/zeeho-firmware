// 功能：通过过程链接表转发对 g_realloc 的调用。
// 名称：g_realloc
// 地址：0xa138
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_realloc(void)

{
  g_realloc();
  return;
}
