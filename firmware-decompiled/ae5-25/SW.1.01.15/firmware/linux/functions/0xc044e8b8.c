// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：clockevents_update_freq
// 地址：0xc044e8b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_update_freq(void)

{
  disableIRQinterrupts();
  __clockevents_update_freq();
  return;
}
