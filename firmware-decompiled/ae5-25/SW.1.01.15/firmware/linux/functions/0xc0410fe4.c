// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_c082cde0 的调用。
// 名称：arch_timer_read_counter_long
// 地址：0xc0410fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_timer_read_counter_long(void)

{
  (*DAT_c082cde0)();
  return;
}
