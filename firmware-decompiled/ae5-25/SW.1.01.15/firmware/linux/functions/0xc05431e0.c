// 功能：检查设备 DMA 掩码能否覆盖 SWIOTLB 缓冲区：设备掩码为满宽或 SWIOTLB 起始地址加池大小落在掩码范围内时返回 true，否则返回 false。
// 名称：swiotlb_dma_supported
// 地址：0xc05431e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool swiotlb_dma_supported(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;

  uVar1 = _DAT_c08480ec - 1U >> 0xc;
  if (param_1 != 0) {
    uVar1 = uVar1 - *(int *)(param_1 + 0xd8);
  }
  return param_4 != 0 || (_DAT_c08480ec - 1U & 0xfff) + uVar1 * 0x1000 <= param_3;
}
