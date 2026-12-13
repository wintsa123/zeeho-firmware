// 功能：功能未能确认；DMA的分配路径（dma_alloc_from_contiguous），调用 cma_alloc。
// 名称：dma_alloc_from_contiguous
// 地址：0xc05890dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dma_alloc_from_contiguous(int param_1,undefined4 param_2,uint param_3)

{
  if (7 < param_3) {
    param_3 = 8;
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0xec) == 0)) {
    cma_alloc(_DAT_c0849808,param_2,param_3);
    return;
  }
  cma_alloc(*(int *)(param_1 + 0xec),param_2,param_3);
  return;
}
