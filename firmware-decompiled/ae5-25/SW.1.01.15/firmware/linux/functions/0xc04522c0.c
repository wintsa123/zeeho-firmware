// 功能：系统调用 81，处理 16 位标识兼容接口，检查权限和组数上限，从用户区复制附属组并更新凭据。
// 名称：sys_setgroups16
// 地址：0xc04522c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setgroups16(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ushort extraout_r2;
  int extraout_r3;
  undefined4 uVar5;
  uint *puVar6;
  uint extraout_r12;
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar2 = may_setgroups();
  if (iVar2 == 0) {
    uVar5 = 0xffffffff;
  }
  else if (param_1 < 0x10001) {
    piVar3 = (int *)groups_alloc(param_1);
    if (piVar3 == (int *)0x0) {
      uVar5 = 0xfffffff4;
    }
    else {
      if (0 < piVar3[1]) {
        puVar6 = (uint *)(piVar3 + 1);
        iVar2 = 0;
        do {
          iVar4 = __get_user_2(param_2,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
          iVar2 = iVar2 + 1;
          param_2 = extraout_r3 + 2;
          if (iVar4 != 0) {
            uVar5 = 0xfffffff2;
            goto LAB_c0452320;
          }
          if (extraout_r2 == extraout_r12) {
            uVar5 = 0xffffffea;
            goto LAB_c0452320;
          }
          puVar6 = puVar6 + 1;
          *puVar6 = (uint)extraout_r2;
        } while (iVar2 < piVar3[1]);
      }
      groups_sort(piVar3);
      uVar5 = set_current_groups(piVar3);
LAB_c0452320:
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        groups_free(piVar3);
        return uVar5;
      }
    }
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}
