// 功能：devres 释放回调：把 dmam_alloc_coherent 分配的内存归还 DMA 层，优先 dma_release_from_coherent，否则走 dma_ops free。
// 名称：dmam_coherent_release
// 地址：0xc058ba80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc058baee) */
/* WARNING: Removing unreachable block (ram,0xc058baec) */

void dmam_coherent_release(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar3 = *param_2;
  iVar2 = param_2[1];
  iVar4 = param_2[2];
  if ((param_1 == 0) || (puVar5 = *(undefined4 **)(param_1 + 0xf0), puVar5 == (undefined4 *)0x0)) {
    puVar5 = &DAT_c0805024;
  }
  iVar1 = dma_release_from_coherent(param_1,0x20 - LZCOUNT(iVar3 - 1U >> 0xc),iVar2);
  if ((iVar1 == 0) && ((code *)puVar5[1] != (code *)0x0 && iVar2 != 0)) {
    (*(code *)puVar5[1])(param_1,iVar3,iVar2,iVar4,0);
  }
  return;
}
