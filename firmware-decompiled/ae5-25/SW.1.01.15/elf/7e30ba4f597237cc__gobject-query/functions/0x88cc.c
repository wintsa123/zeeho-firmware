// 功能：通过过程链接表转发对 g_fprintf 的调用。
// 名称：g_fprintf
// 地址：0x88cc
// 组件：gobject-query
// 反编译器：Ghidra 12.2

void g_fprintf(void)

{
  g_fprintf();
  return;
}
