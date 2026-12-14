// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000bf3f8
// 地址：0xbf3f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000bf3f8(int *param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  code *pcVar13;
  uint uVar14;
  int local_54;

  piVar12 = param_1 + param_2 * 9 + 0xe;
  iVar1 = *piVar12;
  iVar4 = piVar12[1];
  iVar7 = piVar12[2];
  iVar9 = piVar12[3];
  uVar14 = piVar12[8];
  pcVar13 = (code *)param_1[9];
  iVar2 = piVar12[4];
  iVar5 = piVar12[5];
  iVar8 = piVar12[6];
  iVar10 = piVar12[7];
  iVar3 = uVar14 + 7;
  iVar6 = *param_1;
  if (iVar3 < 0) {
    local_54 = iVar6;
  }
  else {
    iVar11 = param_4 - 2;
    if (iVar3 <= (int)(param_4 - 2)) {
      iVar11 = iVar3;
    }
    local_54 = iVar6 + param_5 * iVar11 * 2;
  }
  iVar3 = uVar14 + 8;
  if (0 < iVar3) {
    if ((int)(param_4 - 1) <= iVar3) {
      iVar3 = param_4 - 1;
    }
    param_5 = iVar3 * param_5;
  }
  iVar6 = iVar6 + param_5 * 2;
  if (uVar14 + 5 < param_4) {
    (*(code *)param_1[8])(iVar9,iVar5,iVar8,iVar10,iVar6,param_3);
  }
  if (uVar14 + 1 < param_4) {
    (*pcVar13)(iVar1,iVar7,iVar9,iVar2,iVar8,param_3);
  }
  if (uVar14 - 1 < param_4) {
    (*(code *)param_1[0xd])(iVar1,param_1[1],param_3);
  }
  if (uVar14 < param_4) {
    (*(code *)param_1[0xd])(iVar4,param_1[1],param_3);
  }
  param_1[param_2 * 9 + 0xe] = iVar7;
  piVar12[6] = local_54;
  piVar12[7] = iVar6;
  piVar12[1] = iVar9;
  piVar12[2] = iVar2;
  piVar12[8] = piVar12[8] + 2;
  piVar12[3] = iVar5;
  piVar12[4] = iVar8;
  piVar12[5] = iVar10;
  return;
}
