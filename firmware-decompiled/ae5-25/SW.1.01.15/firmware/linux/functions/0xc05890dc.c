// 功能：从 CMA 连续内存区域分配指定大小和阶数的物理连续页面，返回虚拟地址。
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
