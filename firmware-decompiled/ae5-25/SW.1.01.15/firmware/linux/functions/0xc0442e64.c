// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：srcu_reschedule
// 地址：0xc0442e64
// 组件：Linux
// 反编译器：Ghidra 12.2

void srcu_reschedule(int param_1)

{
  if ((((param_1 + 0x24 == *(int *)(param_1 + 0x28)) && (param_1 + 0x1c == *(int *)(param_1 + 0x20))
       ) && (param_1 + 0x14 == *(int *)(param_1 + 0x18))) &&
     (*(int *)(param_1 + 0x10) == param_1 + 0xc)) {
    disableIRQinterrupts();
    if (((param_1 + 0x24 == *(int *)(param_1 + 0x28)) &&
        (param_1 + 0x1c == *(int *)(param_1 + 0x20))) &&
       ((param_1 + 0x14 == *(int *)(param_1 + 0x18) &&
        (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x10))))) {
      *(undefined1 *)(param_1 + 8) = 0;
      enableIRQinterrupts();
      return;
    }
    enableIRQinterrupts();
  }
  queue_delayed_work_on(1,DAT_c0800850,param_1 + 0x2c);
  return;
}
