// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：online_fair_sched_group
// 地址：0xc0438538
// 组件：Linux
// 反编译器：Ghidra 12.2

void online_fair_sched_group(void)

{
  disableIRQinterrupts();
  enableIRQinterrupts();
  return;
}
