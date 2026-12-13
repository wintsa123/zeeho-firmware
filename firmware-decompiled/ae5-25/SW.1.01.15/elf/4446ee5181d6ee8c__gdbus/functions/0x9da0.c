// 功能：通过过程链接表转发对 g_list_sort 的调用。
// 名称：g_list_sort
// 地址：0x9da0
// 组件：gdbus
// 反编译器：Ghidra 12.2

void g_list_sort(void)

{
  g_list_sort();
  return;
}
