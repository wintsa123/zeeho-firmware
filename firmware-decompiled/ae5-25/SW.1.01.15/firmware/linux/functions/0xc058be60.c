// 功能：将 DMA 一致区域映射到用户 VMA：先 dma_mmap_from_coherent，失败则 remap_pfn_range 映射 DMA 页。
// 名称：dma_common_mmap
// 地址：0xc058be60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dma_common_mmap(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  param_2[9] = param_2[9] & 0xffffffc3;
  iVar5 = *param_2;
  iVar3 = param_2[1];
  uVar4 = param_2[0x13];
  iVar1 = dma_mmap_from_coherent();
  if (((iVar1 == 0) && (uVar4 < param_5 + 0xfffU >> 0xc)) &&
     ((uint)(iVar3 - iVar5) >> 0xc <= (param_5 + 0xfffU >> 0xc) - uVar4)) {
    uVar2 = remap_pfn_range(param_2,*param_2,uVar4 + (param_3 + 0x40000000U >> 0xc),
                            iVar3 - iVar5 & 0xfffff000,param_2[9]);
    return uVar2;
  }
  return 0xfffffffa;
}
