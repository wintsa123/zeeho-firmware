// 功能：密钥 GC 定时器回调：调用 key_schedule_gc_links 触发 key_garbage_collector 工作。
// 名称：key_gc_timer_func
// 地址：0xc04ff5ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_gc_timer_func(void)

{
  DAT_c081a7f8 = 0x7fffffff;
  key_schedule_gc_links();
  return;
}
