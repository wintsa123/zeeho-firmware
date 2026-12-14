// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bf77c
// 地址：0xbf77c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000bf77c(int *param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  uVar1 = param_4 - 1;
  iVar2 = param_1[param_2 * 9 + 0xf];
  uVar12 = param_1[param_2 * 9 + 0x16];
  iVar3 = param_1[param_2 * 9 + 0x10];
  iVar4 = param_1[param_2 * 9 + 0x11];
  iVar5 = param_1[param_2 * 9 + 0xe];
  pcVar6 = (code *)param_1[8];
  pcVar7 = (code *)param_1[9];
  pcVar8 = (code *)param_1[0xb];
  uVar9 = uVar12 + 3;
  while (uVar1 < uVar9) {
    if ((int)uVar9 < 1) {
      uVar9 = -uVar9;
    }
    else {
      uVar9 = uVar1 * 2 - uVar9;
    }
  }
  iVar11 = *param_1 + uVar9 * param_5 * 2;
  uVar9 = uVar12 + 4;
  while (uVar1 < uVar9) {
    if ((int)uVar9 < 1) {
      uVar9 = -uVar9;
    }
    else {
      uVar9 = uVar1 * 2 - uVar9;
    }
  }
  iVar10 = *param_1 + uVar9 * param_5 * 2;
  if (uVar12 + 3 < param_4) {
    (*(code *)param_1[10])(iVar4,iVar11,iVar10,param_3);
  }
  if (uVar12 + 2 < param_4) {
    (*pcVar8)(iVar3,iVar4,iVar11,param_3);
  }
  if (uVar12 + 1 < param_4) {
    (*pcVar6)(iVar2,iVar3,iVar4,param_3);
  }
  if (uVar12 < param_4) {
    (*pcVar7)(iVar5,iVar2,iVar3,param_3);
    if (uVar12 - 1 < param_4) {
      (*(code *)param_1[0xd])(iVar5,param_1[1],param_3);
    }
    (*(code *)param_1[0xd])(iVar2,param_1[1],param_3);
  }
  else if (uVar12 - 1 < param_4) {
    (*(code *)param_1[0xd])(iVar5,param_1[1],param_3);
  }
  param_1[param_2 * 9 + 0xe] = iVar3;
  param_1[param_2 * 9 + 0x16] = param_1[param_2 * 9 + 0x16] + 2;
  param_1[param_2 * 9 + 0xf] = iVar4;
  param_1[param_2 * 9 + 0x10] = iVar11;
  param_1[param_2 * 9 + 0x11] = iVar10;
  return;
}
