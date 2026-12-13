// 功能：功能未能确认；可见对 kmem_cache_alloc、HintPreloadData 的调用。
// 名称：locks_get_lock_context.part.0
// 地址：0xc04bf074
// 组件：Linux
// 反编译器：Ghidra 12.2

int locks_get_lock_context_part_0
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;

  iVar2 = kmem_cache_alloc(DAT_c0800a28,0x24000c0,param_3,param_4,param_4);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar2 + 8;
    *(int *)(iVar2 + 0xc) = iVar2 + 8;
    *(int *)(iVar2 + 0x10) = iVar2 + 0x10;
    *(int *)(iVar2 + 0x14) = iVar2 + 0x10;
    piVar5 = (int *)(param_1 + 0xc0);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar4 = false;
      if (iVar3 == 0) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        bVar4 = true;
        if (bVar1) {
          bVar4 = false;
          *piVar5 = iVar2;
        }
      }
    } while (bVar4);
    if (iVar3 != 0) {
      kmem_cache_free(DAT_c0800a28,iVar2);
      return *(int *)(param_1 + 0xc0);
    }
  }
  return iVar2;
}
