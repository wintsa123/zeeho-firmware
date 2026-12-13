// 功能：检查 preempt_wakeup。
// 名称：check_preempt_wakeup
// 地址：0xc043749c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043755a) */
/* WARNING: Removing unreachable block (ram,0xc043755e) */
/* WARNING: Removing unreachable block (ram,0xc0437564) */
/* WARNING: Removing unreachable block (ram,0xc04375d6) */
/* WARNING: Removing unreachable block (ram,0xc043756c) */
/* WARNING: Removing unreachable block (ram,0xc0437576) */
/* WARNING: Removing unreachable block (ram,0xc0437572) */
/* WARNING: Removing unreachable block (ram,0xc0437570) */
/* WARNING: Removing unreachable block (ram,0xc04375de) */
/* WARNING: Removing unreachable block (ram,0xc0437580) */

void check_preempt_wakeup(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = param_2 + 0x30;
  iVar7 = *(int *)(param_1 + 0x454);
  iVar6 = iVar7 + 0x30;
  if (iVar6 == iVar5) {
    return;
  }
  uVar2 = *(uint *)(*(int *)(iVar7 + 0x80) + 8);
  if (**(int **)(iVar7 + 4) << 0x1e < 0) {
    return;
  }
  if (*(int *)(iVar7 + 0x140) == 5) {
    if (*(int *)(param_2 + 0x140) == 5) {
      return;
    }
  }
  else {
    if (*(int *)(param_2 + 0x140) != 0) {
      return;
    }
    iVar3 = *(int *)(param_2 + 0x78);
    iVar4 = *(int *)(iVar7 + 0x78);
    if (iVar3 < iVar4) {
      do {
        iVar4 = iVar4 + -1;
        iVar6 = *(int *)(iVar6 + 0x4c);
      } while (iVar3 != iVar4);
      iVar4 = iVar3;
    }
    if (iVar4 < iVar3) {
      do {
        iVar3 = iVar3 + -1;
        iVar5 = *(int *)(iVar5 + 0x4c);
      } while (iVar4 != iVar3);
    }
    for (; *(int *)(iVar5 + 0x50) != *(int *)(iVar6 + 0x50) || *(int *)(iVar6 + 0x50) == 0;
        iVar5 = *(int *)(iVar5 + 0x4c)) {
      iVar6 = *(int *)(iVar6 + 0x4c);
    }
    update_curr();
    if (iVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04375e0);
      (*pcVar1)();
    }
    iVar4 = wakeup_preempt_entity(iVar6,iVar5);
    if (iVar4 != 1) {
      return;
    }
    if ((*(int *)(iVar5 + 0x54) != 0) || (*(int *)(iVar5 + 0x110) != 5)) {
      do {
        *(int *)(*(int *)(iVar5 + 0x50) + 0x34) = iVar5;
        iVar5 = *(int *)(iVar5 + 0x4c);
      } while (iVar5 != 0);
    }
  }
  resched_curr(param_1);
  if ((((*(int *)(iVar6 + 0x1c) != 0) && (*(int *)(param_1 + 0x458) != iVar7)) && (7 < uVar2)) &&
     ((*(int *)(iVar6 + 0x54) == 0 && (*(int *)(iVar6 + 0x110) != 5)))) {
    for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x4c)) {
      *(int *)(*(int *)(iVar6 + 0x50) + 0x38) = iVar6;
    }
  }
  return;
}
