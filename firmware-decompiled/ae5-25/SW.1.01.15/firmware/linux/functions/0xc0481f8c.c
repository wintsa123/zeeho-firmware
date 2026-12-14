// 功能：为 VMA 准备 anon_vma：若尚无则分配 anon_vma_chain，尝试复用可合并的 anon_vma（find_mergeable_anon_vma），否则新建 anon_vma；设置 vma->anon_vma 并链入区间树，失败返回 -ENOMEM。
// 名称：anon_vma_prepare
// 地址：0xc0481f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 anon_vma_prepare(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  if (*(int *)(param_1 + 0x44) == 0) {
    piVar2 = (int *)kmem_cache_alloc(_DAT_c0842518,0x24000c0,param_3,param_4,param_4);
    if (piVar2 == (int *)0x0) {
      return 0xfffffff4;
    }
    piVar3 = (int *)find_mergeable_anon_vma(param_1);
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)kmem_cache_alloc(_DAT_c0842514,0x24000c0);
      if (piVar4 == (int *)0x0) {
        kmem_cache_free(_DAT_c0842518,piVar2);
        return 0xfffffff4;
      }
      piVar4[6] = (int)piVar4;
      *piVar4 = (int)piVar4;
      piVar4[4] = 1;
      piVar4[5] = 1;
      piVar5 = piVar4;
      piVar3 = piVar4;
    }
    else {
      piVar4 = (int *)*piVar3;
      piVar5 = (int *)0x0;
    }
    down_write(piVar4 + 1);
    if (*(int *)(param_1 + 0x44) == 0) {
      *(int **)(param_1 + 0x44) = piVar3;
      iVar6 = *(int *)(param_1 + 0x3c);
      *piVar2 = param_1;
      piVar2[1] = (int)piVar3;
      *(int **)(iVar6 + 4) = piVar2 + 2;
      piVar2[2] = iVar6;
      piVar2[3] = param_1 + 0x3c;
      *(int **)(param_1 + 0x3c) = piVar2 + 2;
      anon_vma_interval_tree_insert(piVar2,piVar3 + 7);
      piVar3[5] = piVar3[5] + 1;
      up_write(*piVar3 + 4);
      return 0;
    }
    up_write(*piVar3 + 4);
    if (piVar5 != (int *)0x0) {
      piVar3 = piVar5 + 4;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar6 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        __put_anon_vma(piVar5);
      }
    }
    kmem_cache_free(_DAT_c0842518,piVar2);
  }
  return 0;
}
