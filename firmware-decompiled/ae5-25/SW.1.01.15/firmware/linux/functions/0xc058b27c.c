// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：pm_runtime_set_autosuspend_delay
// 地址：0xc058b27c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_set_autosuspend_delay(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  uVar1 = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  update_autosuspend(param_1,uVar1,(*(byte *)(param_1 + 0x99) & 0xf) >> 3);
  enableIRQinterrupts();
  return;
}
