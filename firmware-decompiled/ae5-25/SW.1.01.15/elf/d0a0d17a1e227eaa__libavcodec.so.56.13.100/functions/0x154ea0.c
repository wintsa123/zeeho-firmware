// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00154ea0
// 地址：0x154ea0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00154ea0(undefined2 *param_1,short *param_2,int param_3)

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
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;

  iVar3 = (int)*param_2 + (int)param_2[1];
  iVar8 = (int)param_2[2] + (int)param_2[3];
  iVar1 = (int)*param_2 - (int)param_2[1];
  iVar17 = (int)param_2[2] - (int)param_2[3];
  iVar2 = iVar3 + iVar8;
  iVar3 = iVar3 - iVar8;
  iVar4 = (int)param_2[4] + (int)param_2[5];
  iVar6 = (int)param_2[4] - (int)param_2[5];
  iVar11 = (int)param_2[8] + (int)param_2[9];
  iVar9 = (int)param_2[8] - (int)param_2[9];
  iVar10 = (int)param_2[10] + (int)param_2[0xb];
  iVar13 = (int)param_2[10] - (int)param_2[0xb];
  iVar7 = (int)param_2[6] + (int)param_2[7];
  iVar8 = (int)param_2[0xe] - (int)param_2[0xf];
  iVar5 = (int)param_2[6] - (int)param_2[7];
  iVar16 = (int)param_2[0xc] + (int)param_2[0xd];
  iVar19 = (int)param_2[0xc] - (int)param_2[0xd];
  iVar14 = (int)param_2[0xe] + (int)param_2[0xf];
  iVar18 = iVar11 + iVar10;
  iVar11 = iVar11 - iVar10;
  iVar12 = iVar4 + iVar7;
  iVar4 = iVar4 - iVar7;
  iVar10 = iVar16 + iVar14;
  iVar16 = iVar16 - iVar14;
  iVar15 = iVar1 - iVar17;
  iVar1 = iVar1 + iVar17;
  iVar14 = iVar9 - iVar13;
  iVar13 = iVar13 + iVar9;
  iVar7 = iVar6 - iVar5;
  iVar6 = iVar6 + iVar5;
  iVar5 = iVar19 - iVar8;
  iVar8 = iVar8 + iVar19;
  iVar19 = iVar2 + iVar18;
  iVar2 = iVar2 - iVar18;
  iVar17 = iVar10 + iVar12;
  iVar12 = iVar12 - iVar10;
  iVar9 = iVar3 + iVar11;
  iVar3 = iVar3 - iVar11;
  iVar10 = iVar16 + iVar4;
  iVar4 = iVar4 - iVar16;
  iVar16 = iVar15 + iVar14;
  iVar15 = iVar15 - iVar14;
  iVar11 = iVar5 + iVar7;
  iVar7 = iVar7 - iVar5;
  iVar14 = iVar1 + iVar13;
  iVar1 = iVar1 - iVar13;
  iVar5 = iVar8 + iVar6;
  iVar6 = iVar6 - iVar8;
  *param_1 = (short)((uint)(param_3 * (iVar17 + iVar19) + 0x80) >> 8);
  param_1[0x50] = (short)((uint)(param_3 * (iVar19 - iVar17) + 0x80) >> 8);
  param_1[0x10] = (short)((uint)(param_3 * (iVar12 + iVar2) + 0x80) >> 8);
  param_1[0x70] = (short)((uint)(param_3 * (iVar9 - iVar10) + 0x80) >> 8);
  param_1[0x40] = (short)((uint)(param_3 * (iVar2 - iVar12) + 0x80) >> 8);
  param_1[0x20] = (short)((uint)(param_3 * (iVar10 + iVar9) + 0x80) >> 8);
  param_1[0x30] = (short)((uint)(param_3 * (iVar4 + iVar3) + 0x80) >> 8);
  param_1[0x80] = (short)((uint)(param_3 * (iVar11 + iVar16) + 0x80) >> 8);
  param_1[0x60] = (short)((uint)(param_3 * (iVar3 - iVar4) + 0x80) >> 8);
  param_1[0xd0] = (short)((uint)(param_3 * (iVar16 - iVar11) + 0x80) >> 8);
  param_1[0x90] = (short)((uint)(param_3 * (iVar7 + iVar15) + 0x80) >> 8);
  param_1[0xc0] = (short)((uint)(param_3 * (iVar15 - iVar7) + 0x80) >> 8);
  param_1[0xa0] = (short)((uint)(param_3 * (iVar14 + iVar5) + 0x80) >> 8);
  param_1[0xf0] = (short)((uint)(param_3 * (iVar14 - iVar5) + 0x80) >> 8);
  param_1[0xb0] = (short)((uint)(param_3 * (iVar1 + iVar6) + 0x80) >> 8);
  param_1[0xe0] = (short)((uint)(param_3 * (iVar1 - iVar6) + 0x80) >> 8);
  return;
}
