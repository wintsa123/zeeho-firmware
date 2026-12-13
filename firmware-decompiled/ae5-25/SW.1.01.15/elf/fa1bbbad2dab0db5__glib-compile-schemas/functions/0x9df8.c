// 功能：通过过程链接表转发对 g_malloc 的调用。
// 名称：g_malloc
// 地址：0x9df8
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void g_malloc(void)

{
  g_malloc();
  return;
}
