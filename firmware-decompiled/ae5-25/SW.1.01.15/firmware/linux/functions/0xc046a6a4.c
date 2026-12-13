// 功能：功能未能确认；可见对 writeback_set_ratelimit 的调用。
// 名称：page_writeback_cpu_online
// 地址：0xc046a6a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_writeback_cpu_online(void)

{
  writeback_set_ratelimit();
  return 0;
}
