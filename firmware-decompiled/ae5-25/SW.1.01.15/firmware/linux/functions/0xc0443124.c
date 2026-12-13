// 功能：功能未能确认；可见对 disableIRQinterrupts、raise_softirq 的调用。
// 名称：rcu_bh_qs
// 地址：0xc0443124
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_bh_qs(void)

{
  disableIRQinterrupts();
  if (DAT_c0815430 != &DAT_c081542c) {
    DAT_c0815430 = &DAT_c081542c;
    raise_softirq(9);
  }
  return;
}
