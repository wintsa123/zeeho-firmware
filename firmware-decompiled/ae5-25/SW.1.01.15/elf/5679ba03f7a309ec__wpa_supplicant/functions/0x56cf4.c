// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00054886、FUN_00056c74、FUN_00054846、state，使用字符串 "Starting short listen state (state=%s)"，并访问全局量 LAB_00056d30，根据条件分支处理。
// 名称：FUN_00056cf4
// 地址：0x56cf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000561e0) */
/* WARNING: Removing unreachable block (ram,0x000561e4) */

void FUN_00056cf4(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int extraout_r1;
  undefined *puVar6;
  int *extraout_r2;
  int *extraout_r2_00;
  int *extraout_r2_01;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  code *pcVar11;
  undefined4 uStack_24;
  int *piStack_20;

  FUN_00054886(param_1,1);
  piVar1 = param_1 + 5;
  bVar7 = false;
  piStack_20 = extraout_r2;
  for (piVar10 = (int *)*piVar1; piVar10 != piVar1; piVar10 = (int *)*piVar10) {
    piStack_20 = (int *)param_1[9];
    if (piStack_20 == piVar10) {
LAB_00056d30:
      bVar7 = true;
    }
    else if (bVar7) {
      iVar4 = FUN_00056c74(param_1,piVar10);
      if (iVar4 < 1) {
        piStack_20 = extraout_r2_01;
        if (iVar4 != -2) goto LAB_00056d30;
        goto LAB_00056d4e;
      }
      goto LAB_00056d46;
    }
  }
  for (piVar10 = (int *)param_1[5]; piVar1 != piVar10; piVar10 = (int *)*piVar10) {
    iVar4 = FUN_00056c74(param_1,piVar10);
    if (0 < iVar4) {
LAB_00056d46:
      param_1[9] = (int)piVar10;
      return;
    }
    piStack_20 = extraout_r2_00;
    if ((iVar4 == -2) || ((int *)param_1[9] == piVar10)) break;
  }
LAB_00056d4e:
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  uVar8 = param_1[1];
  uStack_24 = 1;
  if (uVar8 < 0xd) {
    puVar6 = *(undefined **)(&DAT_0010f6bc + uVar8 * 4);
  }
  else {
    puVar6 = &DAT_000f6aa1;
  }
  FUN_00054846(param_1,"Starting short listen state (state=%s)",puVar6,uVar8,param_1);
  if (param_1[0x124] == 0) {
    iVar4 = FUN_0005918a(*(undefined1 *)(*param_1 + 3),*(undefined1 *)(*param_1 + 4));
    if (-1 < iVar4) {
      iVar2 = FUN_000250fc(&uStack_24);
      if (iVar2 < 0) {
        uStack_24 = 0;
      }
      iVar2 = param_1[2];
      FUN_000ebfbc(uStack_24,(param_1[3] - iVar2) + 1);
      uVar9 = param_1[4];
      uVar8 = (extraout_r1 + iVar2) * 100;
      if ((-1 < (int)uVar9) && (uVar9 <= uVar8)) {
        uVar8 = uVar9;
      }
      uVar9 = *(uint *)(*param_1 + 0x8a4);
      if ((uVar9 != 0) && (uVar9 < (uVar8 << 10) / 1000)) {
        uVar8 = uVar9 * 1000 >> 10;
      }
      if (uVar8 == 0) {
        FUN_00054846(param_1,"Skip listen state since duration was 0 TU");
        FUN_000548e4(param_1,0,0);
        return;
      }
      iVar2 = FUN_00056084(param_1,0);
      if (iVar2 == 0) {
        return;
      }
      param_1[0x126] = uVar8 << 10;
      param_1[0x124] = iVar4;
      pcVar11 = *(code **)(*param_1 + 0x8c4);
      uVar3 = *(undefined4 *)(*param_1 + 0x8ac);
      param_1[0x125] = 0;
      iVar4 = (*pcVar11)(uVar3,iVar4,(uVar8 << 10) / 1000,iVar2);
      if (iVar4 < 0) {
        FUN_00054846(param_1,"Failed to start listen mode");
        param_1[0x124] = 0;
      }
      FUN_00020f40(iVar2);
      return;
    }
    pcVar5 = "Unknown regulatory class/channel";
  }
  else {
    pcVar5 = "p2p_listen command pending already";
  }
  FUN_00054846(param_1,pcVar5);
  return;
}
