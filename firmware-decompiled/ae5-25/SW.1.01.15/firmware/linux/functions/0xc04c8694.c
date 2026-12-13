// 功能：功能未能确认；可见对 get_pid_task、HintPreloadData 的调用。
// 名称：proc_lookupfd_common
// 地址：0xc04c8694
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_lookupfd_common(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;

  iVar1 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0,param_3,param_4,param_4);
  iVar3 = *(int *)(param_2 + 0x1c);
  pbVar4 = *(byte **)(param_2 + 0x20);
  if (iVar3 < 2) {
    if (iVar3 != 1) {
      uVar6 = 0;
LAB_c04c8700:
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      uVar2 = (*param_3)(param_1,param_2,iVar1,uVar6);
      goto LAB_c04c8710;
    }
    uVar8 = (uint)*pbVar4;
    iVar3 = 0;
LAB_c04c86be:
    uVar8 = uVar8 - 0x30;
    if (uVar8 < 10) {
      uVar6 = 0;
      pbVar5 = pbVar4 + 1;
      do {
        uVar6 = uVar6 * 10 + uVar8;
        if ((int)(pbVar4 + 1 + (iVar3 - (int)pbVar5)) < 1) goto LAB_c04c8700;
        uVar8 = *pbVar5 - 0x30;
        bVar10 = 0x19999996 < uVar6;
        bVar9 = uVar6 == 0x19999997;
        if (uVar6 < 0x19999998) {
          bVar10 = 8 < uVar8;
          bVar9 = uVar8 == 9;
        }
        pbVar5 = pbVar5 + 1;
      } while (!bVar10 || bVar9);
    }
  }
  else {
    uVar8 = (uint)*pbVar4;
    if (uVar8 != 0x30) {
      iVar3 = iVar3 + -1;
      goto LAB_c04c86be;
    }
  }
  uVar2 = 0xfffffffe;
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
LAB_c04c8710:
  piVar7 = (int *)(iVar1 + 8);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    iVar3 = *piVar7;
    bVar9 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar9);
  *piVar7 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_task_struct(iVar1);
    return uVar2;
  }
  return uVar2;
}
