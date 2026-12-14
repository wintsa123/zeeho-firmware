// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000934cc、FUN_000252ba、FUN_00093480、FUN_00021210、FUN_00020fc0，操作全局量 LAB_00093710，根据条件分支处理，包含循环遍历。
// 名称：FUN_00093666
// 地址：0x93666
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00093666(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,undefined1 param_8)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;

  piVar1 = (int *)FUN_000934cc();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_000252ba(0x54);
    if (piVar1 == (int *)0x0) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 0x8a8);
    piVar1[1] = param_1 + 0x8a8;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
    *(int **)(param_1 + 0x8a8) = piVar1;
  }
  FUN_00093480(piVar1);
  piVar1[2] = *param_2;
  *(short *)(piVar1 + 3) = (short)param_2[1];
  piVar2 = piVar1 + 4;
  piVar4 = param_3;
  do {
    piVar5 = piVar4 + 1;
    *piVar2 = *piVar4;
    piVar2 = piVar2 + 1;
    piVar4 = piVar5;
  } while (piVar5 != param_3 + 9);
  iVar3 = FUN_00021210(param_3,param_3[8]);
  piVar1[0x13] = iVar3;
  iVar3 = FUN_00020fc0(param_4);
  piVar1[0xd] = iVar3;
  if (iVar3 == 0) {
LAB_00093710:
    FUN_00093640(param_1,param_2,param_3);
    return 0xffffffff;
  }
  if ((param_5 != 0) && (*(int *)(param_5 + 4) != 0)) {
    iVar3 = FUN_00020fc0(param_5);
    piVar1[0xe] = iVar3;
    if ((iVar3 == 0) || (iVar3 = FUN_00024f7a(piVar1 + 0x10), iVar3 != 0)) goto LAB_00093710;
  }
  if ((param_6 != 0) && (*(int *)(param_6 + 4) != 0)) {
    iVar3 = FUN_00020fc0(param_6);
    piVar1[0xf] = iVar3;
    if (iVar3 == 0) goto LAB_00093710;
  }
  piVar1[0x12] = param_7;
  *(undefined1 *)(piVar1 + 0x14) = param_8;
  return 0;
}
