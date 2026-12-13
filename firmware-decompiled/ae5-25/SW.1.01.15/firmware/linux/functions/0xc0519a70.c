// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：blk_pre_runtime_suspend
// 地址：0xc0519a70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_pre_runtime_suspend(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x25c) != 0) {
    disableIRQinterrupts();
    if (*(int *)(param_1 + 0x264) == 0) {
      *(undefined4 *)(param_1 + 0x260) = 3;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff0;
      *(undefined4 *)(*(int *)(param_1 + 0x25c) + 0xac) = 0xffff8ad0;
    }
    enableIRQinterrupts();
  }
  return uVar1;
}
