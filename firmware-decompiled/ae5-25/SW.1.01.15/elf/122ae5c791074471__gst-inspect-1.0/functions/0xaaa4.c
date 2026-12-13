// 功能：通过过程链接表转发对 g_return_if_fail_warning 的调用。
// 名称：g_return_if_fail_warning
// 地址：0xaaa4
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void g_return_if_fail_warning(void)

{
  g_return_if_fail_warning();
  return;
}
