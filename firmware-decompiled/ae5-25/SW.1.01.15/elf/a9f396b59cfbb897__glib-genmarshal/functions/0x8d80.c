// 功能：通过过程链接表转发对 g_scanner_destroy 的调用。
// 名称：g_scanner_destroy
// 地址：0x8d80
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void g_scanner_destroy(void)

{
  g_scanner_destroy();
  return;
}
