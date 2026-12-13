// 功能：功能未能确认；可见对 mutex_lock、dma_release_from_coherent 的调用。
// 名称：sp_dma_pool_destroy
// 地址：0xc05f4c94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f4d18) */
/* WARNING: Removing unreachable block (ram,0xc05f4d22) */
/* WARNING: Removing unreachable block (ram,0xc05f4d60) */
/* WARNING: Removing unreachable block (ram,0xc05f4d6e) */
/* WARNING: Removing unreachable block (ram,0xc05f4d3c) */
/* WARNING: Removing unreachable block (ram,0xc05f4d78) */

void sp_dma_pool_destroy(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_c;

  if (param_1 != (int *)0x0) {
    mutex_lock(param_1 + 4);
    uStack_c = 0;
    while ((uStack_c < (uint)param_1[1] && (*(char *)(uStack_c * 0xc + param_1[3] + 8) == '\0'))) {
      iVar2 = *param_1;
      iVar3 = *(int *)(uStack_c * 0xc + param_1[3]);
      uVar4 = *(undefined4 *)(uStack_c * 0xc + param_1[3] + 4);
      iVar1 = dma_release_from_coherent(0,0x20 - LZCOUNT(iVar2 - 1U >> 0xc),iVar3);
      if ((iVar1 == 0) && (iVar3 != 0)) {
        arm_dma_free(0,iVar2,iVar3,uVar4,0);
      }
      uStack_c = uStack_c + 1;
    }
    mutex_unlock(param_1 + 4);
    kfree(param_1);
  }
  return;
}
