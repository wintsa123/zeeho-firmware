// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3df24，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41f3e020
// 地址：0x41f3e020
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3e020(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  iVar7 = *param_1;
  *param_3 = iVar7;
  iVar6 = (*param_2 + param_4) - iVar7;
  if (iVar6 < 1) {
    FUN_41f3df24(param_1,param_3,param_4);
    return;
  }
  iVar8 = param_4 + 1;
  if ((iVar6 < param_4) && (0 < param_2[iVar6 + 2])) {
    iVar5 = -1;
    param_3[param_4 + 2] = 0x1000000 - param_2[iVar6 + 2];
  }
  else {
    iVar5 = 0;
    param_3[param_4 + 2] = 0;
  }
  iVar9 = param_4 + -1;
  piVar3 = param_1 + param_4 + 2;
  param_2 = param_2 + iVar6 + 2;
  piVar2 = param_3 + param_4 + 2;
  iVar1 = iVar9 - iVar6;
  do {
    piVar3 = piVar3 + -1;
    iVar9 = iVar9 + -1;
    param_2 = param_2 + -1;
    iVar4 = (*piVar3 - *param_2) + iVar5;
    bVar10 = iVar4 < 0;
    iVar5 = 0;
    if (bVar10) {
      iVar4 = iVar4 + 0x1000000;
    }
    piVar2 = piVar2 + -1;
    *piVar2 = iVar4;
    if (bVar10) {
      iVar5 = -1;
    }
  } while (iVar9 != iVar1);
  iVar6 = param_4 - iVar6;
  if (0 < iVar6) {
    param_1 = param_1 + iVar6 + 2;
    piVar3 = param_3 + iVar6 + 2;
    do {
      iVar6 = iVar6 + -1;
      param_1 = param_1 + -1;
      iVar1 = iVar5 + *param_1;
      bVar10 = iVar1 < 0;
      iVar5 = 0;
      if (bVar10) {
        iVar1 = iVar1 + 0x1000000;
      }
      piVar3 = piVar3 + -1;
      *piVar3 = iVar1;
      if (bVar10) {
        iVar5 = -1;
      }
    } while (iVar6 != 0);
  }
  iVar6 = 1;
  if (param_3[2] == 0) {
    piVar3 = param_3 + 2;
    iVar6 = 1;
    do {
      piVar3 = piVar3 + 1;
      iVar6 = iVar6 + 1;
    } while (*piVar3 == 0);
  }
  *param_3 = (iVar7 - iVar6) + 1;
  if (iVar8 < iVar6) {
    iVar7 = 1;
  }
  else {
    piVar3 = param_3 + iVar6;
    piVar2 = param_3 + 1;
    iVar7 = iVar6;
    do {
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 1;
      *piVar2 = *piVar3;
      bVar10 = iVar7 <= param_4;
      iVar7 = iVar7 + 1;
    } while (bVar10);
    iVar7 = (param_4 + 3) - iVar6;
    if (iVar8 < iVar6) {
      iVar7 = 2;
    }
  }
  if (iVar7 <= param_4) {
    param_3 = param_3 + iVar7;
    do {
      iVar7 = iVar7 + 1;
      param_3 = param_3 + 1;
      *param_3 = 0;
    } while (iVar7 != iVar8);
  }
  return;
}
