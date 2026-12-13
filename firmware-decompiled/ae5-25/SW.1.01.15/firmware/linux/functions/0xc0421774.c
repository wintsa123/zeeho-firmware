// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：raise_softirq
// 地址：0xc0421774
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04217ac) */
/* WARNING: Removing unreachable block (ram,0xc04217b2) */

void raise_softirq(void)

{
  disableIRQinterrupts();
  __raise_softirq_irqoff();
  return;
}
