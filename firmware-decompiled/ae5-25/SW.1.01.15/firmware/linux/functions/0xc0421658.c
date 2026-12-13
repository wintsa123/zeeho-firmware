// 功能：将调用转交给 __raise_softirq_irqoff，不传入参数。
// 名称：raise_softirq_irqoff
// 地址：0xc0421658
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0421686) */
/* WARNING: Removing unreachable block (ram,0xc042168c) */

void raise_softirq_irqoff(void)

{
  __raise_softirq_irqoff();
  return;
}
