// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0050b204、DAT_0050b200，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002fbfd0
// 地址：0x2fbfd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fbfd0(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  short sVar14;
  short sVar15;
  int iVar16;
  uint unaff_r11;
  short sVar17;
  int iVar18;
  short sVar19;
  bool bVar20;

  iVar9 = *(int *)(param_1 + 0x2d0);
  bVar20 = param_3 == 3;
  iVar18 = *(int *)(param_1 + 0x10b0) * iVar9 + *(int *)(param_1 + 0x10ac);
  uVar10 = (uint)(byte)(&DAT_0050b204)[param_2];
  if (bVar20) {
    unaff_r11 = 0xffffffff;
  }
  iVar12 = param_1 + 0x1d90 + (uint)(byte)(&DAT_0050b200)[param_3] * 4;
  iVar8 = iVar9 * ((int)param_3 >> 1) + (param_3 & 1) + iVar18 * 2;
  if (!bVar20) {
    iVar18 = uVar10 + 0x40000000;
    unaff_r11 = uVar10;
  }
  if (bVar20) {
    iVar18 = -0x14;
  }
  else {
    iVar18 = (iVar18 + -4) * 4;
  }
  sVar14 = 0;
  sVar15 = 0;
  if (*(int *)(iVar12 + -4) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x720) + 0x20);
    sVar15 = *(short *)(iVar3 + (iVar8 + 0x3fffffff) * 4);
    sVar14 = *(short *)(iVar3 + (iVar8 + 0x3fffffff) * 4 + 2);
  }
  sVar11 = sVar14;
  if (*(int *)(iVar12 + -0x10) == 0) {
    if (*(int *)(iVar12 + iVar18) == 0) goto LAB_002fc0dc;
    iVar3 = *(int *)(*(int *)(param_1 + 0x720) + 0x20);
    iVar16 = iVar8 - iVar9;
    sVar17 = sVar15;
LAB_002fc0be:
    sVar19 = *(short *)(iVar3 + (iVar16 + unaff_r11) * 4);
    sVar2 = *(short *)(iVar3 + (iVar16 + unaff_r11) * 4 + 2);
  }
  else {
    iVar16 = iVar8 - iVar9;
    iVar3 = *(int *)(*(int *)(param_1 + 0x720) + 0x20);
    sVar17 = *(short *)(iVar3 + iVar16 * 4);
    sVar11 = *(short *)(iVar3 + iVar16 * 4 + 2);
    if (*(int *)(iVar12 + iVar18) != 0) goto LAB_002fc0be;
    if ((*(int *)(iVar12 + -4) == 0) && (*(int *)(param_1 + 0x1d58) == 0)) {
      sVar19 = sVar15;
      sVar2 = sVar14;
    }
    else {
      iVar18 = iVar16 * 4 + -4;
      sVar19 = *(short *)(iVar3 + iVar18);
      sVar2 = *(short *)(iVar3 + iVar18 + 2);
    }
  }
  if (sVar17 < sVar15) {
    if ((sVar17 < sVar19) && (sVar17 = sVar15, sVar19 <= sVar15)) {
      sVar17 = sVar19;
    }
  }
  else if ((sVar19 < sVar17) && (sVar17 = sVar15, sVar15 < sVar19)) {
    sVar17 = sVar19;
  }
  sVar15 = sVar17;
  if (sVar11 < sVar14) {
    if ((sVar11 < sVar2) && (sVar11 = sVar14, sVar2 <= sVar14)) {
      sVar11 = sVar2;
    }
  }
  else if ((sVar2 < sVar11) && (sVar11 = sVar14, sVar14 < sVar2)) {
    sVar11 = sVar2;
  }
LAB_002fc0dc:
  uVar5 = *(undefined4 *)(param_1 + param_4 * 8 + 0x1d3c);
  uVar4 = *(undefined4 *)(param_1 + (param_4 + 0x3a7) * 8);
  bVar1 = (&DAT_0050b210)[param_2];
  if ((bVar1 != 0) && (uVar10 != 0)) {
    iVar8 = iVar8 * 4;
    iVar18 = *(int *)(*(int *)(param_1 + 0x720) + 0x20);
    uVar13 = 0;
    do {
      psVar6 = (short *)(iVar18 + iVar8);
      do {
        *psVar6 = (short)uVar4 + sVar15;
        psVar7 = psVar6 + 2;
        psVar6[1] = (short)uVar5 + sVar11;
        psVar6 = psVar7;
      } while ((short *)(iVar8 + uVar10 * 4 + iVar18) != psVar7);
      uVar13 = uVar13 + 1;
      iVar8 = iVar8 + iVar9 * 4;
    } while (uVar13 != bVar1);
  }
  return;
}
