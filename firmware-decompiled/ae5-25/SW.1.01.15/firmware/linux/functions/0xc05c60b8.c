// 功能：释放 HCD 的 DMA 缓冲：按大小走 dma_pool_free、coherent 释放或 HCD 驱动自定义释放回调。
// 名称：hcd_buffer_free
// 地址：0xc05c60b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05c6166) */
/* WARNING: Removing unreachable block (ram,0xc05c6136) */

void hcd_buffer_free(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;

  if (param_3 == 0) {
    return;
  }
  iVar4 = *param_1;
  if ((*(int *)(iVar4 + 0xcc) == 0) && (-1 < *(int *)(param_1[0x27] + 0x10) << 0x1e)) {
    kfree(param_3);
    return;
  }
  iVar1 = 0;
  puVar3 = &DAT_c0825300;
  do {
    if (param_2 <= *puVar3) {
      dma_pool_free(param_1[iVar1 + 0x47],param_3,param_4);
      return;
    }
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 != 4);
  if ((iVar4 == 0) || (puVar2 = *(undefined4 **)(iVar4 + 0xf0), puVar2 == (undefined4 *)0x0)) {
    puVar2 = &DAT_c0805024;
  }
  iVar1 = dma_release_from_coherent(iVar4,0x20 - LZCOUNT(param_2 - 1 >> 0xc),param_3);
  if ((iVar1 == 0) && ((code *)puVar2[1] != (code *)0x0)) {
    (*(code *)puVar2[1])(iVar4,param_2,param_3,param_4,0);
  }
  return;
}
