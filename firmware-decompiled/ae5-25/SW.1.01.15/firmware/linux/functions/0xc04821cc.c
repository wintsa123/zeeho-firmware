// 功能：复制 VMA 的 anon_vma 链：遍历源 VMA 的 anon_vma_chain，为相同 anon_vma 分配新 chain 并插入目标的 anon_vma 区间树、递增引用，失败时回滚并返回 -ENOMEM。
// 名称：anon_vma_clone
// 地址：0xc04821cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 anon_vma_clone(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  iVar5 = param_2 + 0x3c;
  if (iVar5 == *(int *)(param_2 + 0x40)) {
    iVar5 = *(int *)(param_1 + 0x44);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
    }
  }
  else {
    iVar3 = *(int *)(param_2 + 0x40) + -8;
    iVar4 = 0;
LAB_c0482218:
    do {
      piVar1 = (int *)kmem_cache_alloc(_DAT_c0842518,0x2000200);
      if (piVar1 == (int *)0x0) {
        if (iVar4 != 0) {
          up_write(iVar4 + 4);
        }
        piVar1 = (int *)kmem_cache_alloc(_DAT_c0842518,0x24000c0);
        if (piVar1 == (int *)0x0) {
          *(undefined4 *)(param_1 + 0x44) = 0;
          unlink_anon_vmas(param_1);
          return 0xfffffff4;
        }
        piVar6 = *(int **)(iVar3 + 4);
        iVar2 = *piVar6;
        iVar4 = iVar2;
        if (iVar2 != 0) goto LAB_c048223a;
      }
      else {
        piVar6 = *(int **)(iVar3 + 4);
        iVar2 = *piVar6;
        if (iVar4 != iVar2) {
          if (iVar4 != 0) {
            if (DAT_c0834764 == '\0') {
              DAT_c0834764 = '\x01';
              warn_slowpath_null("mm/rmap.c",0xe8);
            }
            up_write(iVar4 + 4);
          }
LAB_c048223a:
          down_write(iVar2 + 4);
          iVar4 = iVar2;
        }
      }
      iVar2 = *(int *)(param_1 + 0x3c);
      *piVar1 = param_1;
      piVar1[1] = (int)piVar6;
      *(int **)(iVar2 + 4) = piVar1 + 2;
      piVar1[2] = iVar2;
      piVar1[3] = param_1 + 0x3c;
      *(int **)(param_1 + 0x3c) = piVar1 + 2;
      anon_vma_interval_tree_insert(piVar1,piVar6 + 7);
      if ((*(int *)(param_1 + 0x44) == 0) && (*(int **)(param_2 + 0x44) != piVar6)) {
        if ((uint)piVar6[5] < 2) {
          *(int **)(param_1 + 0x44) = piVar6;
        }
        piVar1 = (int *)(iVar3 + 0xc);
        iVar3 = *piVar1 + -8;
        if (iVar5 == *piVar1) break;
        goto LAB_c0482218;
      }
      piVar1 = (int *)(iVar3 + 0xc);
      iVar3 = *piVar1 + -8;
    } while (iVar5 != *piVar1);
    iVar5 = *(int *)(param_1 + 0x44);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
    }
    if (iVar4 != 0) {
      up_write(iVar4 + 4);
    }
  }
  return 0;
}
