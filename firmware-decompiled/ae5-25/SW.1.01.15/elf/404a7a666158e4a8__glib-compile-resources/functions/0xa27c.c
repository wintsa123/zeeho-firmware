// 功能：通过过程链接表转发对 g_mkstemp 的调用。
// 名称：g_mkstemp
// 地址：0xa27c
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_mkstemp(void)

{
  g_mkstemp();
  return;
}
