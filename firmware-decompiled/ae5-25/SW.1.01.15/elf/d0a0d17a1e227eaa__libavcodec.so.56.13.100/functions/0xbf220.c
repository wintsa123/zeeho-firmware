// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000bf220
// 地址：0xbf220
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000bf220(int *param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;

  piVar11 = param_1 + param_2 * 9 + 0xe;
  iVar1 = *piVar11;
  iVar4 = piVar11[1];
  iVar7 = piVar11[2];
  iVar9 = piVar11[3];
  uVar12 = piVar11[8];
  iVar5 = piVar11[5];
  iVar2 = piVar11[4];
  pcVar10 = (code *)param_1[9];
  iVar8 = *param_1;
  uVar6 = uVar12 + 5;
  iVar14 = iVar8;
  if (-1 < (int)uVar6) {
    uVar13 = param_4 - 2;
    if ((int)uVar6 <= (int)(param_4 - 2)) {
      uVar13 = uVar6;
    }
    iVar14 = iVar8 + param_5 * uVar13 * 2;
  }
  iVar3 = uVar12 + 6;
  if (0 < iVar3) {
    if ((int)(param_4 - 1) <= iVar3) {
      iVar3 = param_4 - 1;
    }
    param_5 = iVar3 * param_5;
  }
  iVar8 = iVar8 + param_5 * 2;
  if (uVar6 < param_4) {
    (*(code *)param_1[8])(iVar5,iVar14,iVar8,param_3);
  }
  if (uVar12 + 1 < param_4) {
    (*pcVar10)(iVar1,iVar7,iVar9,iVar2,iVar14,param_3);
  }
  if (uVar12 - 1 < param_4) {
    (*(code *)param_1[0xd])(iVar1,param_1[1],param_3);
  }
  if (uVar12 < param_4) {
    (*(code *)param_1[0xd])(iVar4,param_1[1],param_3);
  }
  param_1[param_2 * 9 + 0xe] = iVar7;
  piVar11[4] = iVar14;
  piVar11[5] = iVar8;
  piVar11[1] = iVar9;
  piVar11[8] = piVar11[8] + 2;
  piVar11[2] = iVar2;
  piVar11[3] = iVar5;
  return;
}
