// 功能：功能未能确认；可见对 disableIRQinterrupts、raise_softirq 的调用。
// 名称：rcu_sched_qs
// 地址：0xc04430e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_sched_qs(void)

{
  disableIRQinterrupts();
  if (DAT_c0815424 == &DAT_c0815420) {
    if (DAT_c0815430 == &DAT_c081542c) {
      return;
    }
  }
  else {
    DAT_c0815424 = &DAT_c0815420;
    if (DAT_c0815430 == &DAT_c081542c) goto LAB_c044310c;
  }
  DAT_c0815430 = &DAT_c081542c;
LAB_c044310c:
  raise_softirq(9);
  return;
}
