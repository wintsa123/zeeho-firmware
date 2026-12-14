// 功能：从 CMA 连续区域分配 DMA 缓冲：按页对齐请求长度分配、清零并按需重映射，返回可用的内核虚拟地址
// 名称：__alloc_from_contiguous.constprop.0
// 地址：0xc041273c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __alloc_from_contiguous_constprop_0
              (undefined4 param_1,uint param_2,undefined4 param_3,int *param_4,char param_5,
              undefined4 param_6)

{
  int iVar1;
  int iVar2;

  iVar1 = dma_alloc_from_contiguous
                    (param_1,param_2 >> 0xc,0x20 - LZCOUNT(param_2 - 1 >> 0xc),param_4,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = skip_dma_clear_buffer(param_1);
    if (iVar2 == 0) {
      __dma_clear_buffer(iVar1,param_2,param_6);
    }
    iVar2 = 0;
    if (param_5 != '\0') {
      __dma_remap(iVar1,param_2,param_3);
      iVar2 = (iVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
    }
    *param_4 = iVar1;
  }
  return iVar2;
}
