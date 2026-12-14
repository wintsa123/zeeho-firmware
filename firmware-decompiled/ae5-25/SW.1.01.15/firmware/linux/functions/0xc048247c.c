// 功能：为匿名页的 anon_vma 加读锁：page_get_anon_vma 取引用后 down_read(anon_vma->rwsem)，加锁后复核页仍映射，否则释放重试；供 rmap_walk_anon 使用。
// 名称：page_lock_anon_vma_read
// 地址：0xc048247c
// 组件：Linux
// 反编译器：Ghidra 12.2

int page_lock_anon_vma_read(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  uVar3 = *(uint *)(param_1 + 4);
  if (((uVar3 & 3) == 1) && (iVar2 = page_mapped(), iVar2 != 0)) {
    iVar4 = uVar3 - 1;
    iVar5 = *(int *)(uVar3 - 1) + 4;
    iVar2 = down_read_trylock(iVar5);
    if (iVar2 != 0) {
      iVar2 = page_mapped(param_1);
      if (iVar2 == 0) {
        up_read(iVar5);
        return 0;
      }
      return iVar4;
    }
    piVar6 = (int *)(uVar3 + 0xf);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar2 = *piVar6;
      if (iVar2 == 0) goto LAB_c04824ce;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + 1;
LAB_c04824ce:
    if (iVar2 != 0) {
      iVar2 = page_mapped(param_1);
      if (iVar2 == 0) {
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar2 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          __put_anon_vma(iVar4);
          return 0;
        }
        return 0;
      }
      down_read(*(int *)(uVar3 - 1) + 4);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        up_read(*(int *)(uVar3 - 1) + 4);
        __put_anon_vma(iVar4);
        return 0;
      }
      return iVar4;
    }
  }
  return 0;
}
