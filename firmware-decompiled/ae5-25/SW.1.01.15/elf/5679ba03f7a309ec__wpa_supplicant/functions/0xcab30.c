// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000252ba、FUN_00020a34、FUN_00024f92、strcmp、FUN_000ca80e，使用字符串 "Add radio work \'%s\'@%p"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cab30
// 地址：0xcab30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cab30(int param_1,int param_2,char *param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *extraout_r3;
  int *extraout_r3_00;
  int *extraout_r3_01;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;

  iVar7 = *(int *)(param_1 + 4);
  iVar2 = param_2;
  piVar1 = (int *)FUN_000252ba(0x2c);
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar8 = piVar1;
  FUN_00020a34(param_1,2,"Add radio work \'%s\'@%p",param_3,piVar1,iVar2);
  FUN_00024f92(piVar1 + 8);
  piVar1[2] = param_2;
  piVar1[3] = (int)param_3;
  piVar1[4] = param_1;
  piVar1[5] = param_5;
  piVar1[6] = param_6;
  if (param_2 == 0) {
    iVar2 = strcmp(param_3,"scan");
    if ((iVar2 == 0) || (iVar2 = strcmp(param_3,"p2p-scan"), iVar2 == 0)) {
      iVar2 = FUN_000ca80e(param_1,*(undefined4 *)(param_6 + 0x8c));
      piVar5 = extraout_r3_00;
    }
    else {
      iVar2 = FUN_000c928c(param_1);
      piVar5 = extraout_r3_01;
    }
  }
  else {
    iVar2 = FUN_000ca7f4(param_2);
    piVar5 = extraout_r3;
  }
  iVar3 = *(int *)(param_1 + 4);
  piVar1[10] = iVar2;
  iVar2 = *(int *)(iVar3 + 0x20);
  if (param_4 == 0) {
    piVar5 = *(int **)(iVar3 + 0x24);
    iVar4 = *piVar5;
    *piVar1 = iVar4;
    piVar1[1] = (int)piVar5;
    *(int **)(iVar4 + 4) = piVar1;
    *piVar5 = (int)piVar1;
  }
  else {
    *piVar1 = iVar2;
    piVar1[1] = iVar3 + 0x20;
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(iVar3 + 0x20) = piVar1;
  }
  if (iVar3 + 0x20 == iVar2) {
    FUN_00020a34(param_1,2,"First radio work item in the queue - schedule start immediately",piVar5,
                 piVar8);
  }
  else {
    if ((*(uint *)(param_1 + 0x2e4) & 0x80) == 0) {
      return 0;
    }
    uVar6 = *(uint *)(iVar7 + 0x14);
    if (1 < uVar6) {
      return 0;
    }
    FUN_00020a34(param_1,2,"Try to schedule a radio work (num_active_works=%u)",uVar6,piVar8);
  }
  FUN_000ca880(param_1);
  return 0;
}
