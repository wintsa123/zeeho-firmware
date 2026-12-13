// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：pm_runtime_no_callbacks
// 地址：0xc058a36c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_no_callbacks(int param_1)

{
  disableIRQinterrupts();
  *(byte *)(param_1 + 0x99) = *(byte *)(param_1 + 0x99) | 2;
  enableIRQinterrupts();
  if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1e) < 0) {
    rpm_sysfs_remove();
    return;
  }
  return;
}
