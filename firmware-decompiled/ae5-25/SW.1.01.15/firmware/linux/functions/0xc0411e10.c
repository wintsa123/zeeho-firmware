// 功能：DMA 单缓冲设备方向同步：按设备 DMA offset 换算页并调用 cache clean 操作
// 名称：arm_dma_sync_single_for_device
// 地址：0xc0411e10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arm_dma_sync_single_for_device(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = param_2 >> 0xc;
  if (param_1 != 0) {
    uVar1 = uVar1 + *(int *)(param_1 + 0xd8);
  }
  dma_cache_maint_page(_DAT_c08424f8 + uVar1 * 0x20,param_2 & 0xfff,param_3,param_4,0xc0414a35);
  return;
}
