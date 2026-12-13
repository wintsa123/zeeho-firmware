// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：blk_pre_runtime_resume
// 地址：0xc0519ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_pre_runtime_resume(int param_1)

{
  if (*(int *)(param_1 + 0x25c) != 0) {
    disableIRQinterrupts();
    *(undefined4 *)(param_1 + 0x260) = 1;
    enableIRQinterrupts();
  }
  return;
}
