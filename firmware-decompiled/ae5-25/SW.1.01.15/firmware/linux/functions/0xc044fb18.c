// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：tick_clock_notify
// 地址：0xc044fb18
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_clock_notify(void)

{
  disableIRQinterrupts();
  DAT_c0816cf0 = DAT_c0816cf0 | 1;
  return;
}
