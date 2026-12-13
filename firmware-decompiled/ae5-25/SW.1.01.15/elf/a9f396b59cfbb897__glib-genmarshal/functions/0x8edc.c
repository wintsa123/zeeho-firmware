// 功能：通过过程链接表转发对 g_list_free 的调用。
// 名称：g_list_free
// 地址：0x8edc
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void g_list_free(void)

{
  g_list_free();
  return;
}
