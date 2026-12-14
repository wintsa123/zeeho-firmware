// 功能：销毁 blkg：从 blkcg 的 radix tree 删除并断开队列链表，清空关联字段后通过 call_rcu_sched 延迟释放。
// 名称：blkg_destroy
// 地址：0xc052a29c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blkg_destroy(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint auStack_88 [16];
  uint auStack_48 [5];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar6 = param_1 + 1;
  iVar12 = param_1[5];
  iVar13 = param_1[7];
  if ((piVar6 == (int *)param_1[1]) && (DAT_c08347c0 == '\0')) {
    DAT_c08347c0 = '\x01';
    warn_slowpath_null("block/blk-cgroup.c",0x13f);
  }
  if ((param_1[4] == 0) && (DAT_c08347c1 == '\0')) {
    DAT_c08347c1 = '\x01';
    warn_slowpath_null("block/blk-cgroup.c",0x140);
  }
  if ((param_1[0x36] != 0) && (*(code **)(_DAT_c08480a0 + 0x28) != (code *)0x0)) {
    (**(code **)(_DAT_c08480a0 + 0x28))();
  }
  if ((param_1[0x37] != 0) && (*(code **)(_DAT_c08480a4 + 0x28) != (code *)0x0)) {
    (**(code **)(_DAT_c08480a4 + 0x28))();
  }
  if (iVar13 != 0) {
    puVar8 = auStack_48;
    puVar14 = (uint *)(param_1 + 0x16);
    do {
      HintPreloadData(puVar8);
      puVar15 = puVar14 + 2;
      uVar7 = puVar14[1];
      do {
        ExclusiveAccess(puVar8);
        bVar5 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar5);
      *puVar8 = *puVar14;
      puVar8[1] = uVar7;
      puVar8 = puVar8 + 2;
      puVar14 = puVar15;
    } while (puVar15 != (uint *)(param_1 + 0x1e));
    iVar10 = 0;
    auStack_88[0] = auStack_48[0];
    auStack_88[1] = auStack_48[1];
    auStack_88[2] = auStack_48[2];
    auStack_88[3] = auStack_48[3];
    auStack_88[4] = auStack_48[4];
    auStack_88[5] = uStack_34;
    auStack_88[6] = uStack_30;
    auStack_88[7] = uStack_2c;
    do {
      ExclusiveAccess((uint *)((int)auStack_88 + iVar10));
      uVar7 = *(uint *)((int)auStack_88 + iVar10);
      iVar3 = *(int *)((int)auStack_88 + iVar10 + 4);
      puVar8 = (uint *)(iVar10 + (int)(param_1 + 0x1e));
      ExclusiveAccess(puVar8);
      uVar1 = *puVar8;
      uVar4 = puVar8[1];
      puVar8 = (uint *)(iVar13 + 0x78 + iVar10);
      uVar11 = uVar7 + uVar1;
      HintPreloadData(puVar8);
      do {
        ExclusiveAccess(puVar8);
        uVar2 = *puVar8;
        bVar5 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar5);
      *puVar8 = uVar2 + uVar11;
      puVar8[1] = puVar8[1] + iVar3 + uVar4 + CARRY4(uVar7,uVar1) + (uint)CARRY4(uVar2,uVar11);
      iVar10 = iVar10 + 8;
    } while (iVar10 != 0x20);
    puVar14 = auStack_48;
    puVar8 = (uint *)(param_1 + 0x26);
    do {
      HintPreloadData(puVar14);
      puVar15 = puVar8 + 2;
      uVar7 = puVar8[1];
      do {
        ExclusiveAccess(puVar14);
        bVar5 = (bool)hasExclusiveAccess(puVar14);
      } while (!bVar5);
      *puVar14 = *puVar8;
      puVar14[1] = uVar7;
      puVar14 = puVar14 + 2;
      puVar8 = puVar15;
    } while ((uint *)(param_1 + 0x2e) != puVar15);
    iVar10 = 0;
    auStack_88[0] = auStack_48[0];
    auStack_88[1] = auStack_48[1];
    auStack_88[2] = auStack_48[2];
    auStack_88[3] = auStack_48[3];
    auStack_88[4] = auStack_48[4];
    auStack_88[5] = uStack_34;
    auStack_88[6] = uStack_30;
    auStack_88[7] = uStack_2c;
    do {
      ExclusiveAccess((uint *)((int)auStack_88 + iVar10));
      uVar7 = *(uint *)((int)auStack_88 + iVar10);
      iVar3 = *(int *)((int)auStack_88 + iVar10 + 4);
      puVar8 = (uint *)((int)(param_1 + 0x2e) + iVar10);
      ExclusiveAccess(puVar8);
      uVar1 = *puVar8;
      uVar4 = puVar8[1];
      puVar8 = (uint *)(iVar13 + 0xb8 + iVar10);
      uVar11 = uVar7 + uVar1;
      HintPreloadData(puVar8);
      do {
        ExclusiveAccess(puVar8);
        uVar2 = *puVar8;
        bVar5 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar5);
      *puVar8 = uVar2 + uVar11;
      puVar8[1] = puVar8[1] + iVar3 + uVar4 + CARRY4(uVar7,uVar1) + (uint)CARRY4(uVar2,uVar11);
      iVar10 = iVar10 + 8;
    } while (iVar10 != 0x20);
  }
  *(undefined1 *)(param_1 + 0x15) = 0;
  radix_tree_delete(iVar12 + 0x68,*(undefined4 *)(*param_1 + 0x208));
  iVar13 = param_1[1];
  piVar9 = (int *)param_1[2];
  *(int **)(iVar13 + 4) = piVar9;
  *piVar9 = iVar13;
  piVar9 = (int *)param_1[4];
  param_1[1] = (int)piVar6;
  param_1[2] = (int)piVar6;
  if (piVar9 != (int *)0x0) {
    iVar13 = param_1[3];
    *piVar9 = iVar13;
    if (iVar13 != 0) {
      *(int **)(iVar13 + 4) = piVar9;
    }
    param_1[4] = 0;
  }
  if (param_1 == *(int **)(iVar12 + 0x70)) {
    *(undefined4 *)(iVar12 + 0x70) = 0;
  }
  if ((param_1[0x14] < 1) && (DAT_c08347c2 == '\0')) {
    DAT_c08347c2 = '\x01';
    warn_slowpath_null("include/linux/blk-cgroup.h",0x171);
  }
  piVar6 = param_1 + 0x14;
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar12 = *piVar6;
    bVar5 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar5);
  *piVar6 = iVar12 + -1;
  if (iVar12 + -1 == 0) {
    call_rcu_sched(param_1 + 0x38,0xc052ae55);
    return;
  }
  return;
}
