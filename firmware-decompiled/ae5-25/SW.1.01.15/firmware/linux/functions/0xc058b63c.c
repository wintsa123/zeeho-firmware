// 功能：功能未能确认；可见对 irq_set_irq_wake 的调用。
// 名称：dev_pm_disarm_wake_irq
// 地址：0xc058b63c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_disarm_wake_irq(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((~*(ushort *)(*param_1 + 0x54) & 0x101) == 0) {
      irq_set_irq_wake(param_1[2],0);
      return;
    }
  }
  return;
}
