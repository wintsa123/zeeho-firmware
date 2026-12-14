// 功能：CPU 下线时清空本 CPU 的块层请求完成链表，并重新触发 BLOCK_SOFTIRQ 软中断（编号 4）以保证剩余完成项被处理。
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
