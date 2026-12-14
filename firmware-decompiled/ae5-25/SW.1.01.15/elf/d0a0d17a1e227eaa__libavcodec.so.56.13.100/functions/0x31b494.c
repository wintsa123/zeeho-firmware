// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0031b5bc、LAB_0031b5f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0031b494
// 地址：0x31b494
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031b494(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;

  iVar6 = (int)param_3 >> 1;
  iVar10 = iVar6 + -1;
  uVar2 = param_3 & 1;
  iVar9 = uVar2 + iVar10;
  iVar8 = (int)(param_3 + 1) >> 1;
  piVar11 = param_2 + iVar8;
  if (0 < iVar9) {
    piVar3 = param_1;
    piVar5 = piVar11;
    do {
      iVar7 = *piVar3;
      piVar12 = piVar3 + 1;
      piVar4 = piVar3 + 2;
      piVar3 = piVar3 + 2;
      piVar1 = piVar5 + 1;
      *piVar5 = *piVar12 - ((iVar7 + *piVar4) * 3 >> 1);
      piVar5 = piVar1;
    } while (piVar11 + iVar9 != piVar1);
  }
  if (uVar2 == 0) {
    piVar11[iVar9] = param_1[iVar9 * 2 + 1] - (param_1[iVar9 * 2] * 6 >> 1);
  }
  piVar3 = param_2 + 1;
  *param_2 = 0x800000 - (param_2[iVar8] * 2 + *param_1 * -0x10 + 0xa00000b) / 0x14;
  if (0 < iVar10) {
    piVar4 = piVar3;
    piVar5 = piVar11;
    piVar1 = param_1;
    do {
      iVar7 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar1 = piVar1 + 2;
      piVar12 = piVar4 + 1;
      *piVar4 = 0x800000 - (iVar7 + *piVar5 + *piVar1 * -0x10 + 0xa00000b) / 0x14;
      piVar4 = piVar12;
    } while (param_2 + iVar6 != piVar12);
  }
  if (uVar2 == 0) {
    if (0 < iVar9) goto LAB_0031b5bc;
  }
  else {
    piVar3[iVar10] =
         0x800000 - (piVar11[iVar10] * 2 + param_1[iVar10 * 2 + 2] * -0x10 + 0xa00000b) / 0x14;
    if (iVar9 < 1) goto LAB_0031b5f4;
LAB_0031b5bc:
    piVar1 = piVar11 + -1;
    piVar4 = param_1 + iVar8 + -1;
    piVar5 = param_2;
    do {
      iVar7 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar1 = piVar1 + 1;
      piVar4 = piVar4 + 1;
      *piVar4 = iVar7 + *piVar5 + *piVar1;
    } while (param_2 + iVar9 != piVar5);
    if (uVar2 != 0) goto LAB_0031b5f4;
  }
  param_1[iVar8 + iVar9] = piVar11[iVar9] + param_2[iVar9] * 2;
LAB_0031b5f4:
  piVar11 = param_1 + iVar8;
  *param_1 = *param_2 + (*piVar11 * 6 + 4 >> 3);
  if (0 < iVar10) {
    piVar1 = param_1;
    piVar5 = piVar11;
    piVar4 = piVar3;
    do {
      iVar8 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar12 = piVar4 + 1;
      piVar1 = piVar1 + 1;
      *piVar1 = *piVar4 + ((iVar8 + *piVar5) * 3 + 4 >> 3);
      piVar4 = piVar12;
    } while (piVar12 != param_2 + iVar6);
  }
  if (uVar2 != 0) {
    param_1[iVar6] = piVar3[iVar10] + (piVar11[iVar10] * 6 + 4 >> 3);
  }
  return;
}
