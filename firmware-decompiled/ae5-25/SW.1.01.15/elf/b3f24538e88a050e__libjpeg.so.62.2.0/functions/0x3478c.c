// 功能：实现 jpeg_idct_3x3：处理相关业务逻辑；读写参数对象字段，使用常量 0x144、0x2000、0x400。
// 名称：jpeg_idct_3x3
// 地址：0x3478c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_idct_3x3(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;

  psVar9 = *(short **)(param_2 + 0x50);
  sVar3 = psVar9[10];
  sVar1 = param_3[10];
  sVar4 = param_3[0x10];
  sVar5 = psVar9[0x10];
  sVar6 = param_3[9];
  sVar7 = param_3[8];
  sVar8 = psVar9[8];
  sVar2 = psVar9[9];
  iVar10 = *(int *)(param_1 + 0x144) + 0x80;
  iVar14 = (int)param_3[2] * (int)psVar9[2] * 0x2000 + 0x400;
  iVar11 = *param_4;
  iVar20 = (int)param_3[1] * (int)psVar9[1] * 0x2000 + 0x400;
  iVar17 = iVar14 + (int)param_3[0x12] * (int)psVar9[0x12] * 0x16a1;
  iVar15 = (int)*psVar9 * (int)*param_3 * 0x2000 + 0x400;
  iVar21 = iVar20 + (int)param_3[0x11] * (int)psVar9[0x11] * 0x16a1;
  iVar18 = (int)sVar5 * (int)sVar4 * 0x16a1 + iVar15;
  iVar12 = iVar17 + (int)sVar1 * (int)sVar3 * 0x2731 >> 0xb;
  iVar13 = iVar21 + (int)sVar6 * (int)sVar2 * 0x2731 >> 0xb;
  iVar16 = ((iVar18 + (int)sVar7 * (int)sVar8 * 0x2731 >> 0xb) + 0x10) * 0x2000;
  iVar22 = iVar12 * 0x16a1 + iVar16;
  iVar20 = iVar20 + (int)param_3[0x11] * (int)psVar9[0x11] * -0x2d42 >> 0xb;
  iVar14 = iVar14 + (int)param_3[0x12] * (int)psVar9[0x12] * -0x2d42 >> 0xb;
  *(undefined1 *)(iVar11 + param_5) =
       *(undefined1 *)(iVar10 + ((iVar13 * 0x2731 + iVar22 & 0xfffffffU) >> 0x12));
  iVar11 = iVar11 + param_5;
  iVar19 = iVar17 + (int)sVar1 * (int)sVar3 * -0x2731 >> 0xb;
  iVar17 = iVar21 + (int)sVar6 * (int)sVar2 * -0x2731 >> 0xb;
  iVar21 = ((iVar15 + (int)sVar5 * (int)sVar4 * -0x2d42 >> 0xb) + 0x10) * 0x2000;
  iVar15 = iVar14 * 0x16a1 + iVar21;
  *(undefined1 *)(iVar11 + 2) =
       *(undefined1 *)(iVar10 + ((iVar22 + iVar13 * -0x2731 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar11 + 1) =
       *(undefined1 *)(iVar10 + ((iVar16 + iVar12 * -0x2d42 & 0xfffffffU) >> 0x12));
  iVar11 = param_4[1];
  iVar12 = ((iVar18 + (int)sVar7 * (int)sVar8 * -0x2731 >> 0xb) + 0x10) * 0x2000;
  *(undefined1 *)(iVar11 + param_5) =
       *(undefined1 *)(iVar10 + ((iVar20 * 0x2731 + iVar15 & 0xfffffffU) >> 0x12));
  iVar11 = iVar11 + param_5;
  iVar13 = iVar12 + iVar19 * 0x16a1;
  *(undefined1 *)(iVar11 + 2) =
       *(undefined1 *)(iVar10 + ((iVar15 + iVar20 * -0x2731 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar11 + 1) =
       *(undefined1 *)(iVar10 + ((iVar21 + iVar14 * -0x2d42 & 0xfffffffU) >> 0x12));
  iVar20 = param_4[2] + param_5;
  *(undefined1 *)(param_4[2] + param_5) =
       *(undefined1 *)(iVar10 + ((iVar13 + iVar17 * 0x2731 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar20 + 2) =
       *(undefined1 *)(iVar10 + ((iVar13 + iVar17 * -0x2731 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar20 + 1) =
       *(undefined1 *)(iVar10 + ((iVar12 + iVar19 * -0x2d42 & 0xfffffffU) >> 0x12));
  return;
}
