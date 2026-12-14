// 功能：销毁 HCD 的全部 DMA 缓冲池并将指针清零。
// 名称：hcd_buffer_destroy
// 地址：0xc05c5fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void hcd_buffer_destroy(int param_1)

{
  int *piVar2;
  int *piVar1;

  piVar1 = (int *)(param_1 + 0x11c);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 != 0) {
      dma_pool_destroy();
      *piVar1 = 0;
    }
    piVar1 = piVar2;
  } while (piVar2 != (int *)(param_1 + 300));
  return;
}
