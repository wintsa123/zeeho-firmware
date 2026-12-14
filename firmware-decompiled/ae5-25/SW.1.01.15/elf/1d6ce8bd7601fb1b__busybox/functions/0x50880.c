// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000950ae、FUN_0004fec8、FUN_00095028、FUN_000974ac、FUN_000976be，使用字符串 "ambiguous redirect"，并访问全局量 LAB_000508c4，根据条件分支处理。
// 名称：FUN_00050880
// 地址：0x50880
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00050880(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;

  iVar8 = *(int *)(param_1 + 8);
  if (param_3 == 4) {
    iVar2 = FUN_000950ae(param_4);
    if (iVar2 == 0x2d) {
      iVar2 = 1;
      FUN_0004fec8(param_4);
      FUN_00095028(param_4);
    }
    else {
      iVar2 = 0;
    }
    goto LAB_000508c4;
  }
  iVar2 = FUN_00095028();
  if (iVar2 == 0x26) {
    FUN_0004fec8(param_4);
    iVar3 = FUN_00095028(param_4);
    if (iVar3 == 0x2d) {
      iVar2 = -3;
      FUN_0004fec8(param_4);
      goto LAB_000508c4;
    }
    iVar4 = 0;
    iVar2 = 0;
    while ((iVar3 != -1 && ((iVar3 - 0x30U & 0xff) < 10))) {
      iVar2 = iVar2 * 10 + (iVar3 - 0x30U);
      FUN_0004fec8(param_4);
      iVar3 = FUN_00095028(param_4);
      iVar4 = 1;
    }
    if (iVar4 == 0) {
      FUN_000974ac("ambiguous redirect");
      return 1;
    }
    if (iVar2 == -2) {
      return iVar4;
    }
    if ((param_3 != 1) || (iVar2 != -1)) goto LAB_000508c4;
LAB_00050942:
    iVar2 = FUN_000950ae(param_4);
    if (iVar2 == 0x7c) {
      FUN_0004fec8(param_4);
    }
  }
  else if (param_3 == 1) goto LAB_00050942;
  iVar2 = -1;
LAB_000508c4:
  piVar1 = *(int **)(iVar8 + 0x20);
  piVar7 = (int *)(iVar8 + 0x20);
  while (piVar5 = piVar1, piVar5 != (int *)0x0) {
    piVar7 = piVar5;
    piVar1 = (int *)*piVar5;
  }
  iVar8 = FUN_000976be(0x14);
  puVar6 = (undefined *)(param_2 + 1);
  bVar9 = puVar6 == (undefined *)0x0;
  *piVar7 = iVar8;
  if (bVar9) {
    puVar6 = &DAT_000a39d4;
  }
  *(int *)(iVar8 + 0x10) = param_3;
  if (bVar9) {
    param_2 = (int)(char)puVar6[param_3 * 8 + 4];
  }
  *(int *)(iVar8 + 8) = param_2;
  *(int *)(iVar8 + 0xc) = iVar2;
  if ((param_3 == 4) || (iVar2 == -1)) {
    *(int *)(param_1 + 0xc) = iVar8;
  }
  return 0;
}
