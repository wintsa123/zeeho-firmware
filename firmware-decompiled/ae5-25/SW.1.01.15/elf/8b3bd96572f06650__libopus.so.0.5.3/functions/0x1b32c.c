// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a318，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b32c
// 地址：0x1b32c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001b32c(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  short *psVar18;

  iVar13 = param_1[6];
  iVar8 = *param_1;
  if (0 < param_6) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 >> 1;
      iVar13 = iVar13 + iVar8 * 2;
    } while (param_6 != iVar9);
  }
  iVar10 = iVar8 >> 1;
  iVar8 = iVar8 >> 2;
  iVar9 = param_1[param_6 + 2];
  psVar16 = *(short **)(iVar9 + 0x30);
  piVar11 = (int *)(param_3 + (param_5 >> 1) * 4);
  piVar7 = param_2 + param_7 * (iVar10 + -1);
  if (iVar8 < 1) {
    FUN_0001a318(iVar9,piVar11);
  }
  else {
    psVar5 = (short *)(iVar13 + -2);
    psVar14 = psVar5;
    psVar15 = (short *)(iVar13 + iVar8 * 2);
    psVar17 = psVar16;
    do {
      psVar18 = psVar17 + 1;
      sVar1 = *psVar17;
      iVar6 = *param_2;
      param_2 = param_2 + param_7 * 2;
      iVar12 = *piVar7;
      sVar2 = *psVar15;
      psVar14 = psVar14 + 1;
      sVar3 = *psVar14;
      piVar7 = piVar7 + param_7 * -2;
      piVar11[sVar1 * 2 + 1] =
           (int)((ulonglong)((longlong)iVar6 * (longlong)sVar2) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)iVar12 * (longlong)sVar3) >> 0x10) * 2;
      piVar11[sVar1 * 2] =
           (int)((ulonglong)((longlong)iVar6 * (longlong)sVar3) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10) * -2;
      psVar15 = psVar15 + 1;
      psVar17 = psVar18;
    } while (psVar16 + iVar8 != psVar18);
    FUN_0001a318(iVar9,piVar11);
    iVar9 = 0;
    psVar16 = (short *)(iVar13 + iVar10 * 2);
    psVar14 = (short *)(iVar13 + iVar8 * 2);
    psVar15 = (short *)(iVar8 * 2 + iVar13);
    piVar7 = (int *)(param_3 + ((param_5 >> 1) + 0x3ffffffe + iVar10) * 4);
    do {
      iVar9 = iVar9 + 1;
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
      iVar13 = *piVar11;
      sVar2 = *psVar15;
      iVar10 = *piVar7;
      psVar16 = psVar16 + -1;
      sVar3 = *psVar16;
      iVar6 = piVar7[1];
      *piVar11 = (int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar1) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar13 * (longlong)sVar2) >> 0x10) * 2;
      psVar14 = psVar14 + -1;
      sVar4 = *psVar14;
      piVar7[1] = (int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar2) >> 0x10) * 2 +
                  (int)((ulonglong)((longlong)iVar13 * (longlong)sVar1) >> 0x10) * -2;
      *piVar7 = (int)((ulonglong)((longlong)iVar10 * (longlong)sVar3) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar6 * (longlong)sVar4) >> 0x10) * 2;
      piVar11[1] = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar3) >> 0x10) * 2 +
                   (int)((ulonglong)((longlong)iVar10 * (longlong)sVar4) >> 0x10) * -2;
      psVar15 = psVar15 + 1;
      piVar7 = piVar7 + -2;
      piVar11 = piVar11 + 2;
    } while (iVar9 < iVar8 + 1 >> 1);
  }
  if (1 < param_5) {
    iVar8 = 0;
    piVar11 = (int *)(param_3 + param_5 * 4);
    piVar7 = (int *)(param_3 + -4);
    psVar16 = param_4 + param_5;
    do {
      piVar11 = piVar11 + -1;
      iVar13 = *piVar11;
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
      iVar9 = *piVar7;
      sVar1 = *param_4;
      psVar16 = psVar16 + -1;
      sVar2 = *psVar16;
      *piVar7 = (int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar13 * (longlong)sVar1) >> 0x10) * -2;
      *piVar11 = (int)((ulonglong)((longlong)iVar9 * (longlong)sVar1) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar13 * (longlong)sVar2) >> 0x10) * 2;
      param_4 = param_4 + 1;
    } while (iVar8 < param_5 / 2);
  }
  return;
}
