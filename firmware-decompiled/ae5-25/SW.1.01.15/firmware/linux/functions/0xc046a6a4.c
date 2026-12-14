// 功能：CPU 上线回调：重新调用 writeback_set_ratelimit 计算当前 CPU 的写回限流参数。
// 名称：page_writeback_cpu_online
// 地址：0xc046a6a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_writeback_cpu_online(void)

{
  writeback_set_ratelimit();
  return 0;
}
