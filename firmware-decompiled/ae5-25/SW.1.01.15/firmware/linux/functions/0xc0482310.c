// 功能：fork 时为子 VMA 构建独立 anon_vma：若父 VMA 有 anon_vma，先 anon_vma_clone 复制链，再创建子 anon_vma 并把父 anon_vma 挂到其 child 链，设置子 VMA 的 anon_vma；失败回滚。
// 名称：anon_vma_fork
// 地址：0xc0482310
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int anon_vma_fork(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  if (*(int *)(param_2 + 0x44) != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    iVar3 = anon_vma_clone();
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)(param_1 + 0x44) == 0) {
      piVar4 = (int *)kmem_cache_alloc(_DAT_c0842514,0x24000c0);
      if (piVar4 != (int *)0x0) {
        piVar4[6] = (int)piVar4;
        *piVar4 = (int)piVar4;
        uVar2 = _DAT_c0842518;
        piVar4[4] = 1;
        piVar4[5] = 1;
        piVar5 = (int *)kmem_cache_alloc(uVar2,0x24000c0);
        if (piVar5 != (int *)0x0) {
          iVar3 = **(int **)(param_2 + 0x44);
          piVar4[6] = (int)*(int **)(param_2 + 0x44);
          piVar6 = (int *)(iVar3 + 0x10);
          *piVar4 = iVar3;
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          iVar3 = *piVar4;
          *(int **)(param_1 + 0x44) = piVar4;
          down_write(iVar3 + 4);
          iVar3 = *(int *)(param_1 + 0x3c);
          *piVar5 = param_1;
          piVar5[1] = (int)piVar4;
          *(int **)(iVar3 + 4) = piVar5 + 2;
          piVar5[2] = iVar3;
          piVar5[3] = param_1 + 0x3c;
          *(int **)(param_1 + 0x3c) = piVar5 + 2;
          anon_vma_interval_tree_insert(piVar5,piVar4 + 7);
          *(int *)(piVar4[6] + 0x14) = *(int *)(piVar4[6] + 0x14) + 1;
          up_write(*piVar4 + 4);
          return 0;
        }
        piVar5 = piVar4 + 4;
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          __put_anon_vma(piVar4);
        }
      }
      unlink_anon_vmas(param_1);
      return -0xc;
    }
  }
  return 0;
}
