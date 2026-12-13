// 功能：通过过程链接表转发对 g_strerror 的调用。
// 名称：g_strerror
// 地址：0x8dec
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void g_strerror(void)

{
  g_strerror();
  return;
}
