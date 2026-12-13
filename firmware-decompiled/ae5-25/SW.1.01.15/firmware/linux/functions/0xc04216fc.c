// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：__tasklet_hi_schedule
// 地址：0xc04216fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0421740) */
/* WARNING: Removing unreachable block (ram,0xc0421746) */

void __tasklet_hi_schedule(undefined4 *param_1)

{
  disableIRQinterrupts();
  *param_1 = 0;
  *DAT_c0807828 = param_1;
  DAT_c0807828 = param_1;
  __raise_softirq_irqoff();
  return;
}
