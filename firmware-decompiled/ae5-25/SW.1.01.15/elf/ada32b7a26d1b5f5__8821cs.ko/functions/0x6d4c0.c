// 功能：功能未能确认；可见对 sdio_deinit、sdio_free_irq 的调用。
// 名称：FUN_0006d4c0
// 地址：0x6d4c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0006d4c0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iVar1 != 0) {
    sdio_deinit(iVar1);
    sdio_free_irq(iVar1);
    devobj_deinit(iVar1);
  }
  return;
}
