// 功能：创建并插入 blkg：分配 blkg 后再次查重，调用 __radix_tree_insert 挂入 blkcg 的 radix tree 并更新统计，失败释放并返回错误。
// 名称：blkg_create
// 地址：0xc052ab48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc052ab92) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blkg_create(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  byte in_Q;
  uint in_cpsr;

  if (-1 < *(int *)(param_1 + 0x3c) << 0x1f) {
    piVar3 = *(int **)(param_1 + 0xc);
    if (((uint)piVar3 & 3) == 0) {
      disableIRQinterrupts();
      *piVar3 = *piVar3 + 1;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
    }
    else {
      if ((*(uint *)(param_1 + 0xc) & 2) != 0) {
        iVar4 = -0x13;
        iVar5 = param_2;
        goto LAB_c052ac1e;
      }
      piVar3 = (int *)(param_1 + 8);
      iVar5 = 1;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        if (iVar2 == 0) goto LAB_c052ae1e;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + 1;
LAB_c052ae1e:
      iVar4 = -0x13;
      if (iVar2 == 0) goto LAB_c052ac1e;
    }
  }
  piVar3 = (int *)(*(int *)(param_2 + 0x1c8) + 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  iVar5 = *(int *)(param_2 + 0x1c8);
  cVar6 = '\0';
  if (iVar5 == 0) {
    iVar4 = -0xc;
  }
  else {
    if ((param_3 != 0) || (param_3 = blkg_alloc(param_1,param_2,0x2000200), param_3 != 0)) {
      *(int *)(param_3 + 0x18) = iVar5;
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 == 0) goto LAB_c052ac52;
      if (iVar2 == -0x3f7b7fe8) {
        piVar3 = *(int **)(param_2 + 0x2e4);
        *(int **)(param_3 + 0x1c) = piVar3;
        if (piVar3 == (int *)0x0) goto LAB_c052abcc;
      }
      else {
        piVar3 = *(int **)(iVar2 + 0x70);
        if ((piVar3 == (int *)0x0) || (param_2 != *piVar3)) {
          piVar3 = (int *)radix_tree_lookup(iVar2 + 0x68,*(undefined4 *)(param_2 + 0x208));
          if (piVar3 == (int *)0x0) {
            *(undefined4 *)(param_3 + 0x1c) = 0;
          }
          else {
            if (param_2 == *piVar3) goto LAB_c052ac2e;
            *(undefined4 *)(param_3 + 0x1c) = 0;
          }
LAB_c052abcc:
          iVar4 = -0x13;
          if (DAT_c08347c3 == '\0') {
            iVar4 = -0x13;
            DAT_c08347c3 = '\x01';
            warn_slowpath_null("block/blk-cgroup.c",0xd1);
          }
          goto LAB_c052abe0;
        }
LAB_c052ac2e:
        *(int **)(param_3 + 0x1c) = piVar3;
      }
      if ((piVar3[0x14] < 1) && (DAT_c08347c4 == '\0')) {
        DAT_c08347c4 = '\x01';
        warn_slowpath_null("include/linux/blk-cgroup.h",0x165);
      }
      piVar3 = piVar3 + 0x14;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
LAB_c052ac52:
      if ((*(int *)(param_3 + 0xd8) != 0) && (*(code **)(_DAT_c08480a0 + 0x20) != (code *)0x0)) {
        (**(code **)(_DAT_c08480a0 + 0x20))();
      }
      if ((*(int *)(param_3 + 0xdc) != 0) && (*(code **)(_DAT_c08480a4 + 0x20) != (code *)0x0)) {
        (**(code **)(_DAT_c08480a4 + 0x20))();
      }
      iVar5 = __radix_tree_insert(param_1 + 0x68,*(undefined4 *)(param_2 + 0x208),0,param_3);
      if (iVar5 == 0) {
        iVar2 = *(int *)(param_1 + 0x74);
        *(int *)(param_3 + 0xc) = iVar2;
        *(int **)(param_3 + 0x10) = (int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = param_3 + 0xc;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = param_3 + 0xc;
        }
        iVar2 = *(int *)(param_2 + 0x2e8);
        *(int *)(iVar2 + 4) = param_3 + 4;
        *(int *)(param_3 + 4) = iVar2;
        *(int *)(param_3 + 8) = param_2 + 0x2e8;
        *(int *)(param_2 + 0x2e8) = param_3 + 4;
        if ((*(int *)(param_3 + 0xd8) != 0) && (*(code **)(_DAT_c08480a0 + 0x24) != (code *)0x0)) {
          (**(code **)(_DAT_c08480a0 + 0x24))();
        }
        if ((*(int *)(param_3 + 0xdc) != 0) && (*(code **)(_DAT_c08480a4 + 0x24) != (code *)0x0)) {
          (**(code **)(_DAT_c08480a4 + 0x24))();
        }
      }
      *(undefined1 *)(param_3 + 0x54) = 1;
      if (iVar5 == 0) {
        return param_3;
      }
      if ((*(int *)(param_3 + 0x50) < 1) && (DAT_c08347c2 == '\0')) {
        DAT_c08347c2 = '\x01';
        warn_slowpath_null("include/linux/blk-cgroup.h",0x171);
      }
      piVar3 = (int *)(param_3 + 0x50);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        call_rcu_sched(param_3 + 0xe0,0xc052ae55);
        return iVar5;
      }
      return iVar5;
    }
    iVar4 = -0xc;
LAB_c052abe0:
    piVar3 = (int *)(iVar5 + 4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    cVar6 = '\0';
    if (iVar2 + -1 == 0) {
      kfree(iVar5);
    }
  }
  iVar5 = *(int *)(param_1 + 0x3c) << 0x1f;
  if (-1 < iVar5) {
    piVar3 = *(int **)(param_1 + 0xc);
    if (((uint)piVar3 & 3) == 0) {
      disableIRQinterrupts();
      *piVar3 = *piVar3 + -1;
      iVar5 = (uint)(byte)((((uint)piVar3 & 4) != 0) << 2 | 8U | cVar6 << 1 | in_Q) << 0x1b;
    }
    else {
      piVar3 = (int *)(param_1 + 8);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (**(code **)(param_1 + 0x10))();
        iVar5 = extraout_r1;
      }
    }
  }
LAB_c052ac1e:
  if (param_3 == 0) {
    return iVar4;
  }
  blkg_free_part_0(param_3,iVar5);
  return iVar4;
}
