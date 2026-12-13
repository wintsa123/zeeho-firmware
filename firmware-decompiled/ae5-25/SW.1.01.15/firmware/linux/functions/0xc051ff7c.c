// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：blk_softirq_cpu_dead
// 地址：0xc051ff7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_softirq_cpu_dead(void)

{
  disableIRQinterrupts();
  if ((undefined4 **)DAT_c081c740 != &DAT_c081c740) {
    *DAT_c081c744 = DAT_c081c740;
    DAT_c081c740[1] = DAT_c081c744;
    DAT_c081c740 = &DAT_c081c740;
    DAT_c081c744 = &DAT_c081c740;
  }
  raise_softirq_irqoff(4);
  enableIRQinterrupts();
  return 0;
}
