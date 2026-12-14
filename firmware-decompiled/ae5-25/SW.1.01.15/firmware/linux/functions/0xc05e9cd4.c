// 功能：调度 RTC 中断处理：把 rtc->irqwork 工作项提交到系统工作队列，供工作函数处理更新/周期中断。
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
