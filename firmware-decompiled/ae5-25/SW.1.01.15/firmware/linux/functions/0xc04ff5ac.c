// 功能：功能未能确认；可见对 key_schedule_gc_links 的调用。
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
