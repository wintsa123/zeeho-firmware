// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ndisc_send_unsol_na
// 地址：0xc06aae04
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_send_unsol_na(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  iVar4 = *(int *)(param_1 + 0x1c4);
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 0x74);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  if (iVar4 != 0) {
    *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) + 0x200;
    for (piVar3 = *(int **)(iVar4 + 4); (int *)(iVar4 + 4) != piVar3; piVar3 = (int *)*piVar3) {
      uStack_28 = 1;
      uStack_30 = 0;
      uStack_2c = 1;
      ndisc_send_na(param_1,&DAT_c06fd0d4,piVar3 + -0x1d,*(int *)(iVar4 + 0xa8) != 0);
    }
    __local_bh_enable_ip(0xc06aae82,0x200);
    piVar3 = (int *)(iVar4 + 0x74);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      in6_dev_finish_destroy(iVar4);
      return;
    }
  }
  return;
}
