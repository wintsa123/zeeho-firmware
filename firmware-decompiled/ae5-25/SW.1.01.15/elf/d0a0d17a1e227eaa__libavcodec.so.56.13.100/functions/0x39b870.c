// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0039b870
// 地址：0x39b870
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0039b870(undefined2 *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  short sVar16;
  int iVar17;

  sVar12 = param_2[7] + param_2[0xb];
  sVar16 = param_2[7] - param_2[0xb];
  sVar9 = param_2[5] + param_2[9];
  sVar14 = param_2[5] - param_2[9];
  sVar3 = param_2[4] + param_2[8];
  sVar4 = param_2[4] - param_2[8];
  sVar2 = *param_2 + param_2[0xc];
  sVar5 = *param_2 - param_2[0xc];
  sVar1 = sVar2 + sVar3;
  param_2[8] = sVar2 - sVar3;
  sVar6 = param_2[1] + param_2[0xd];
  sVar2 = param_2[1] - param_2[0xd];
  sVar11 = param_2[2] - param_2[0xe];
  param_2[4] = sVar4 + sVar5;
  sVar3 = param_2[3] + param_2[0xf];
  sVar8 = param_2[3] - param_2[0xf];
  sVar7 = param_2[2] + param_2[0xe];
  param_2[0xc] = sVar5 - sVar4;
  sVar4 = param_2[6] + param_2[10];
  param_2[5] = sVar14 + sVar2;
  sVar5 = param_2[6] - param_2[10];
  param_2[0xd] = sVar2 - sVar14;
  iVar13 = (int)(short)(sVar3 + sVar12);
  sVar2 = sVar6 + sVar9;
  param_2[9] = sVar6 - sVar9;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  iVar17 = (int)(short)(sVar7 + sVar4);
  param_2[0xe] = sVar11 - sVar5;
  iVar10 = sVar1 + iVar13 + 3;
  iVar13 = (sVar1 - iVar13) + 3;
  iVar15 = sVar2 + iVar17;
  iVar17 = sVar2 - iVar17;
  param_2[6] = sVar5 + sVar11;
  param_2[10] = sVar7 - sVar4;
  param_2[0xb] = sVar3 - sVar12;
  param_2[7] = sVar16 + sVar8;
  param_2[0xf] = sVar8 - sVar16;
  *param_1 = (short)(iVar15 + iVar10 >> 3);
  param_1[0x20] = (short)(iVar10 - iVar15 >> 3);
  param_1[0x10] = (short)(iVar13 + iVar17 >> 3);
  param_1[0x30] = (short)(iVar13 - iVar17 >> 3);
  iVar10 = (int)param_2[7] + (int)param_2[4] + 3;
  iVar17 = (int)param_2[6] + (int)param_2[5];
  iVar13 = ((int)param_2[4] - (int)param_2[7]) + 3;
  iVar15 = (int)param_2[5] - (int)param_2[6];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_1[0x40] = (short)(iVar17 + iVar10 >> 3);
  param_1[0x60] = (short)(iVar10 - iVar17 >> 3);
  param_1[0x70] = (short)(iVar13 - iVar15 >> 3);
  param_1[0x50] = (short)(iVar13 + iVar15 >> 3);
  iVar10 = (int)param_2[0xb] + (int)param_2[8] + 3;
  iVar17 = (int)param_2[10] + (int)param_2[9];
  iVar13 = ((int)param_2[8] - (int)param_2[0xb]) + 3;
  iVar15 = (int)param_2[9] - (int)param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_1[0x80] = (short)(iVar17 + iVar10 >> 3);
  param_1[0xa0] = (short)(iVar10 - iVar17 >> 3);
  param_1[0xb0] = (short)(iVar13 - iVar15 >> 3);
  param_1[0x90] = (short)(iVar13 + iVar15 >> 3);
  iVar10 = (int)param_2[0xc] + (int)param_2[0xf] + 3;
  iVar17 = (int)param_2[0xd] + (int)param_2[0xe];
  iVar13 = ((int)param_2[0xc] - (int)param_2[0xf]) + 3;
  iVar15 = (int)param_2[0xd] - (int)param_2[0xe];
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_1[0xc0] = (short)(iVar10 + iVar17 >> 3);
  param_1[0xe0] = (short)(iVar10 - iVar17 >> 3);
  param_1[0xf0] = (short)(iVar13 - iVar15 >> 3);
  param_1[0xd0] = (short)(iVar15 + iVar13 >> 3);
  return;
}
