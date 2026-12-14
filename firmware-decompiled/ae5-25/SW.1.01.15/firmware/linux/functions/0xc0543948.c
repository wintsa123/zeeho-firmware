// 功能：解除 scatterlist 的 DMA 映射：用 sg_next 遍历每个条目并对其 dma_address 调用 unmap_single，释放来自 SWIOTLB 的映射。
// 名称：swiotlb_unmap_sg_attrs
// 地址：0xc0543948
// 组件：Linux
// 反编译器：Ghidra 12.2

void swiotlb_unmap_sg_attrs(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_4 == 3) {
                    /* WARNING: Subroutine does not return */
    unmap_single_part_0();
  }
  if (0 < param_3) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      unmap_single(param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),param_4);
      param_2 = sg_next(param_2);
    } while (param_3 != iVar1);
  }
  return;
}
