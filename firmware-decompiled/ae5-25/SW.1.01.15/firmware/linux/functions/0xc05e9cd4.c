// 功能：功能未能确认；可见对 queue_work_on 的调用。
// 名称：rtc_update_irq
// 地址：0xc05e9cd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_update_irq(uint param_1)

{
  if ((param_1 == 0) || (0xfffff000 < param_1)) {
    return;
  }
  queue_work_on(1,0,param_1 + 0x25c);
  return;
}
