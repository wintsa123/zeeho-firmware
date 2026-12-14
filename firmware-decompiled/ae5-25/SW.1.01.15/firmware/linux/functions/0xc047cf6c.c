// 功能：内联的 LRU 隔离逻辑：当页位于 LRU 时，在 irq 保护下检查/清除其 PG_lru 等标志、从对应 lruvec 链表摘除并更新 unevictable 计数，成功返回 1；供 __munlock_pagevec 批量隔离。
// 名称：__munlock_isolate_lru_page.part.0
// 地址：0xc047cf6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __munlock_isolate_lru_page_part_0(uint *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar6 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar6 = param_1;
  }
  disableIRQinterrupts();
  *puVar6 = *puVar6 & 0xffffffdf;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar6 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar6 = param_1;
  }
  if ((int)(*puVar6 << 0xc) < 0) {
    iVar7 = 5;
    iVar3 = 0x14;
    iVar2 = 0x10;
    iVar4 = 0x680;
  }
  else {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar6 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar6 = param_1;
    }
    if ((~(*puVar6 >> 0x12) & 1) == 0) {
      iVar3 = 0;
      iVar2 = 4;
      iVar7 = 1;
    }
    else {
      iVar3 = 2;
      iVar2 = 0xc;
      iVar7 = 3;
    }
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar6 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar6 = param_1;
    }
    if ((int)(*puVar6 << 0x19) < 0) {
      iVar4 = iVar7 + 0x19c;
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 * 4;
      iVar3 = iVar4 + -0x66c;
    }
    else {
      iVar4 = (iVar3 + 0x19c) * 4;
      iVar2 = iVar4 + -0x670;
      iVar3 = iVar2;
    }
  }
  puVar6 = (uint *)param_1[6];
  uVar8 = param_1[5];
  piVar5 = (int *)((int)&DAT_c0833eb8 + iVar4);
  *(uint **)(uVar8 + 4) = puVar6;
  *puVar6 = uVar8;
  uVar8 = *param_1;
  HintPreloadData(piVar5);
  param_1[5] = 0x100;
  param_1[6] = 0x200;
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -1;
  piVar5 = (int *)(&DAT_c08423b0 + iVar2);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -1;
  piVar5 = &DAT_c0833eb8 + ((int)uVar8 >> 0x1f) * -0xb8 + iVar7 + 0xa8;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -1;
  piVar5 = (int *)(&DAT_c0842418 + iVar3);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -1;
  return 1;
}
