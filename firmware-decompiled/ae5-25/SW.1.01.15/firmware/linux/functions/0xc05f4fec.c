// 功能：功能未能确认；可见对 mutex_lock_interruptible、dma_release_from_coherent 的调用。
// 名称：sp_dma_pool_free
// 地址：0xc05f4fec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f50e0) */
/* WARNING: Removing unreachable block (ram,0xc05f508a) */
/* WARNING: Removing unreachable block (ram,0xc05f5094) */
/* WARNING: Removing unreachable block (ram,0xc05f50d2) */
/* WARNING: Removing unreachable block (ram,0xc05f50ea) */
/* WARNING: Removing unreachable block (ram,0xc05f50ae) */

void sp_dma_pool_free(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iStack_c;

  if ((param_1 != (int *)0x0) && (iVar1 = mutex_lock_interruptible(param_1 + 4), iVar1 == 0)) {
    for (iStack_c = param_1[1]; -1 < iStack_c; iStack_c = iStack_c + -1) {
      if (param_3 == *(int *)(iStack_c * 0xc + param_1[3] + 4)) {
        *(undefined1 *)(iStack_c * 0xc + param_1[3] + 8) = 0;
        break;
      }
    }
    if (iStack_c < 0) {
      iVar2 = *param_1;
      iVar1 = dma_release_from_coherent(0,0x20 - LZCOUNT(iVar2 - 1U >> 0xc),param_2);
      if ((iVar1 == 0) && (param_2 != 0)) {
        arm_dma_free(0,iVar2,param_2,param_3,0);
      }
    }
    mutex_unlock(param_1 + 4);
  }
  return;
}
