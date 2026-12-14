// 功能：注销 RTC 中断任务：关中断保护下检查当前 irq_task 是否匹配，匹配时清空任务指针并清理忙标志。
// 名称：rtc_irq_unregister
// 地址：0xc05e9ac4
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_irq_unregister(int param_1,int param_2)

{
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x1b4) == param_2) {
    *(undefined4 *)(param_1 + 0x1b4) = 0;
  }
  enableIRQinterrupts();
  return;
}
