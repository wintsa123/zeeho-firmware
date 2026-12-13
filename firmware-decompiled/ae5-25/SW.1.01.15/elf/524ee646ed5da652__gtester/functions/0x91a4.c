// 功能：通过过程链接表转发对 g_test_log_buffer_free 的调用。
// 名称：g_test_log_buffer_free
// 地址：0x91a4
// 组件：gtester
// 反编译器：Ghidra 12.2

void g_test_log_buffer_free(void)

{
  g_test_log_buffer_free();
  return;
}
