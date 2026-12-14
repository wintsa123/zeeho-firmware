// 功能：解除 VMA 的 anon_vma 链：遍历 vma->anon_vma_chain，逐个从 anon_vma 区间树删除并释放 chain，若为 vma->anon_vma 则 put_anon_vma 并清空指针，最后结束遍历。
// 名称：unlink_anon_vmas
// 地址：0xc0482074
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unlink_anon_vmas(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  piVar1 = (int *)(param_1 + 0x3c);
  piVar4 = (int *)*piVar1;
  if (piVar1 == piVar4) {
    iVar7 = *(int *)(param_1 + 0x44);
    if (iVar7 == 0) {
      return;
    }
    *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + -1;
  }
  else {
    iVar7 = 0;
    piVar6 = (int *)*piVar4;
    do {
      piVar5 = piVar6;
      piVar6 = (int *)piVar4[-1];
      iVar8 = *piVar6;
      if (iVar8 != iVar7) {
        if (iVar7 != 0) {
          if (DAT_c0834764 == '\0') {
            DAT_c0834764 = '\x01';
            warn_slowpath_null("mm/rmap.c",0xe8);
          }
          up_write(iVar7 + 4);
        }
        down_write(iVar8 + 4);
      }
      anon_vma_interval_tree_remove(piVar4 + -2,piVar6 + 7);
      uVar3 = _DAT_c0842518;
      if (piVar6[7] == 0) {
        *(int *)(piVar6[6] + 0x14) = *(int *)(piVar6[6] + 0x14) + -1;
      }
      else {
        piVar6 = (int *)piVar4[1];
        iVar7 = *piVar4;
        *(int **)(iVar7 + 4) = piVar6;
        *piVar6 = iVar7;
        *piVar4 = 0x100;
        piVar4[1] = 0x200;
        kmem_cache_free(uVar3,piVar4 + -2);
      }
      iVar7 = iVar8;
      piVar6 = (int *)*piVar5;
      piVar4 = piVar5;
    } while (piVar1 != piVar5);
    iVar7 = *(int *)(param_1 + 0x44);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + -1;
    }
    if (iVar8 != 0) {
      up_write(iVar8 + 4);
    }
  }
  piVar4 = *(int **)(param_1 + 0x3c);
  piVar6 = (int *)**(int **)(param_1 + 0x3c);
  while (piVar1 != piVar4) {
    piVar5 = (int *)(piVar4[-1] + 0x10);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      __put_anon_vma();
    }
    uVar3 = _DAT_c0842518;
    piVar5 = (int *)piVar4[1];
    iVar7 = *piVar4;
    *(int **)(iVar7 + 4) = piVar5;
    *piVar5 = iVar7;
    *piVar4 = 0x100;
    piVar4[1] = 0x200;
    kmem_cache_free(uVar3,piVar4 + -2);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  return;
}
