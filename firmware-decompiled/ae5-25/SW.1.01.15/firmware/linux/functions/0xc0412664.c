// 功能：DMA 缓冲内存映射核心：先尝试 dma_mmap_from_coherent，否则校验长度并 remap_pfn_range 映射物理页
// 名称：__arm_dma_mmap.constprop.0
// 地址：0xc0412664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__arm_dma_mmap_constprop_0(int param_1,int *param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_24 [2];

  param_4 = param_4 >> 0xc;
  iVar4 = *param_2;
  iVar3 = param_2[1];
  auStack_24[0] = 0xfffffffa;
  if (param_1 != 0) {
    param_4 = param_4 + *(int *)(param_1 + 0xd8);
  }
  uVar5 = param_2[0x13];
  iVar1 = dma_mmap_from_coherent(param_1,param_2,param_3,param_5,auStack_24);
  if (((iVar1 == 0) && (uVar5 < param_5 + 0xfffU >> 0xc)) &&
     ((uint)(iVar3 - iVar4) >> 0xc <= (param_5 + 0xfffU >> 0xc) - uVar5)) {
    uVar2 = remap_pfn_range(param_2,*param_2,uVar5 + param_4,param_2[1] - *param_2,param_2[9]);
    return uVar2;
  }
  return auStack_24[0];
}
