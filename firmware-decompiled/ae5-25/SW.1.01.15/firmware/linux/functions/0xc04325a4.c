// 功能：功能未能确认；可见对 ns_capable、groups_alloc 的调用。
// 名称：sys_setgroups
// 地址：0xc04325a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setgroups(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int extraout_r2;
  int extraout_r3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int extraout_r12;
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar2 = ns_capable(&DAT_c0808774,6);
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else if (param_1 < 0x10001) {
    piVar3 = (int *)groups_alloc(param_1);
    if (piVar3 == (int *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      if (piVar3[1] != 0) {
        iVar2 = (param_2 + -4) - (int)piVar3;
        piVar6 = piVar3 + 1;
        iVar5 = 0;
        do {
          iVar2 = __get_user_4(iVar2 + (int)piVar6,
                               *(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
          iVar5 = iVar5 + 1;
          if (iVar2 != 0) {
            uVar4 = 0xfffffff2;
            goto LAB_c0432612;
          }
          if (extraout_r2 == -1) {
            uVar4 = 0xffffffea;
            goto LAB_c0432612;
          }
          piVar6 = piVar6 + 1;
          *piVar6 = extraout_r2;
          iVar2 = extraout_r3;
        } while (extraout_r12 != iVar5);
      }
      groups_sort(piVar3);
      uVar4 = set_current_groups(piVar3);
LAB_c0432612:
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        kvfree(piVar3);
        return uVar4;
      }
    }
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
