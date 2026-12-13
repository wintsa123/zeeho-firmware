// 功能：通过过程链接表转发对 g_printerr 的调用。
// 名称：g_printerr
// 地址：0x8c7c
// 组件：gresource
// 反编译器：Ghidra 12.2

void g_printerr(void)

{
  g_printerr();
  return;
}
