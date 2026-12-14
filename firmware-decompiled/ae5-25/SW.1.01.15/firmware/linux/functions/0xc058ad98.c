// 功能：将设备标记为 IRQ-safe runtime PM：设备存在时先以 RPM_ASYNC 方式 resume，关中断置位 irq_safe 标志。
// 名称：pm_runtime_irq_safe
// 地址：0xc058ad98
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_irq_safe(int *param_1)

{
  if (*param_1 != 0) {
    __pm_runtime_resume(*param_1,4);
  }
  disableIRQinterrupts();
  *(byte *)((int)param_1 + 0x99) = *(byte *)((int)param_1 + 0x99) | 4;
  enableIRQinterrupts();
  return;
}
