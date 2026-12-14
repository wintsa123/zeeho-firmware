// 功能：DMA 单缓冲 CPU 方向同步：换算页后执行 __dma_page_dev_to_cpu
// 名称：arm_dma_sync_single_for_cpu
// 地址：0xc04124c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arm_dma_sync_single_for_cpu(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 >> 0xc;
  if (param_1 != 0) {
    uVar1 = uVar1 + *(int *)(param_1 + 0xd8);
  }
  __dma_page_dev_to_cpu(_DAT_c08424f8 + uVar1 * 0x20,param_2 & 0xfff);
  return;
}
