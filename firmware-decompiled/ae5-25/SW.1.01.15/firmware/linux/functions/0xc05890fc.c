// 功能：功能未能确认；DMA的释放路径（dma_release_from_contiguous），调用 cma_release。
// 名称：dma_release_from_contiguous
// 地址：0xc05890fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dma_release_from_contiguous(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xec) == 0)) {
    cma_release(_DAT_c0849808);
    return;
  }
  cma_release();
  return;
}
