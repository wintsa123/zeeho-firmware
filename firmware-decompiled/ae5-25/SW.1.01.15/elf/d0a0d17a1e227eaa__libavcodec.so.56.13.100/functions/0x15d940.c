// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_0015d940
// 地址：0x15d940
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015d940(undefined1 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;

  if (param_2 == 0) {
    uVar15 = (uint)(byte)param_1[-1];
    uVar17 = uVar15;
  }
  else {
    uVar15 = (uint)(byte)param_1[-1];
    uVar17 = (uint)(byte)param_1[~param_4];
  }
  bVar4 = param_1[param_4 * 2 + -1];
  bVar5 = param_1[param_4 * 3 + -1];
  bVar6 = param_1[param_4 - 1];
  bVar7 = param_1[param_4 * 5 + -1];
  bVar8 = param_1[param_4 * 4 + -1];
  bVar9 = param_1[param_4 * 6 + -1];
  bVar10 = param_1[param_4 * 7 + -1];
  iVar16 = (int)((short)(ushort)bVar6 * 2 + uVar15 + (uint)bVar4 + 2) >> 2;
  iVar14 = (int)((short)(ushort)bVar4 * 2 + (uint)bVar6 + (uint)bVar5 + 2) >> 2;
  iVar18 = iVar16 + ((int)(uVar17 + uVar15 * 2 + (uint)bVar6 + 2) >> 2);
  iVar13 = (int)((short)(ushort)bVar5 * 2 + (uint)bVar4 + (uint)bVar8 + 2) >> 2;
  iVar1 = (int)((short)(ushort)bVar10 * 3 + (uint)bVar9 + 2) >> 2;
  iVar19 = (int)((short)(ushort)bVar8 * 2 + (uint)bVar5 + (uint)bVar7 + 2) >> 2;
  iVar2 = (int)((uint)bVar9 + (short)(ushort)bVar7 * 2 + (uint)bVar8 + 2) >> 2;
  *param_1 = (char)(iVar18 + 1 >> 1);
  iVar3 = (int)((uint)bVar10 + (short)(ushort)bVar9 * 2 + (uint)bVar7 + 2) >> 2;
  param_1[1] = (char)(iVar18 + iVar16 + iVar14 + 2 >> 2);
  uVar11 = (undefined1)((iVar16 + iVar14 + 1U & 0x1ff) >> 1);
  param_1[2] = uVar11;
  param_1[param_4] = uVar11;
  uVar11 = (undefined1)((iVar14 + iVar16 + iVar14 + iVar13 + 2U & 0x3ff) >> 2);
  param_1[3] = uVar11;
  param_1[param_4 + 1] = uVar11;
  uVar11 = (undefined1)((iVar14 + iVar13 + 1U & 0x1ff) >> 1);
  param_1[4] = uVar11;
  param_1[param_4 + 2] = uVar11;
  param_1[param_4 * 2] = uVar11;
  uVar11 = (undefined1)((iVar13 + iVar14 + iVar13 + iVar19 + 2U & 0x3ff) >> 2);
  param_1[5] = uVar11;
  param_1[param_4 + 3] = uVar11;
  param_1[param_4 * 2 + 1] = uVar11;
  uVar11 = (undefined1)((iVar13 + iVar19 + 1U & 0x1ff) >> 1);
  param_1[6] = uVar11;
  param_1[param_4 + 4] = uVar11;
  param_1[param_4 * 2 + 2] = uVar11;
  uVar12 = (undefined1)iVar1;
  param_1[param_4 * 3] = uVar11;
  uVar11 = (undefined1)((iVar19 + iVar13 + iVar19 + iVar2 + 2U & 0x3ff) >> 2);
  param_1[7] = uVar11;
  param_1[param_4 + 5] = uVar11;
  param_1[param_4 * 2 + 3] = uVar11;
  param_1[param_4 * 3 + 1] = uVar11;
  uVar11 = (undefined1)((iVar19 + iVar2 + 1U & 0x1ff) >> 1);
  param_1[param_4 + 6] = uVar11;
  param_1[param_4 * 2 + 4] = uVar11;
  param_1[param_4 * 3 + 2] = uVar11;
  param_1[param_4 * 4] = uVar11;
  uVar11 = (undefined1)((iVar2 + iVar19 + iVar2 + iVar3 + 2U & 0x3ff) >> 2);
  param_1[param_4 + 7] = uVar11;
  param_1[param_4 * 2 + 5] = uVar11;
  param_1[param_4 * 3 + 3] = uVar11;
  param_1[param_4 * 4 + 1] = uVar11;
  uVar11 = (undefined1)((iVar2 + iVar3 + 1U & 0x1ff) >> 1);
  param_1[param_4 * 2 + 6] = uVar11;
  param_1[param_4 * 3 + 4] = uVar11;
  param_1[param_4 * 4 + 2] = uVar11;
  param_1[param_4 * 5] = uVar11;
  uVar11 = (undefined1)((iVar2 + iVar3 + iVar3 + iVar1 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 2 + 7] = uVar11;
  param_1[param_4 * 3 + 5] = uVar11;
  param_1[param_4 * 4 + 3] = uVar11;
  param_1[param_4 * 5 + 1] = uVar11;
  uVar11 = (undefined1)((iVar3 + iVar1 + 1U & 0x1ff) >> 1);
  param_1[param_4 * 3 + 6] = uVar11;
  param_1[param_4 * 4 + 4] = uVar11;
  param_1[param_4 * 5 + 2] = uVar11;
  param_1[param_4 * 6] = uVar11;
  uVar11 = (undefined1)((iVar3 + iVar1 + iVar1 * 2 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 3 + 7] = uVar11;
  param_1[param_4 * 4 + 5] = uVar11;
  param_1[param_4 * 5 + 3] = uVar11;
  param_1[param_4 * 6 + 1] = uVar11;
  param_1[param_4 * 7 + 7] = uVar12;
  param_1[param_4 * 6 + 7] = uVar12;
  param_1[param_4 * 5 + 7] = uVar12;
  param_1[param_4 * 4 + 7] = uVar12;
  param_1[param_4 * 7 + 6] = uVar12;
  param_1[param_4 * 6 + 6] = uVar12;
  param_1[param_4 * 5 + 6] = uVar12;
  param_1[param_4 * 4 + 6] = uVar12;
  param_1[param_4 * 7 + 5] = uVar12;
  param_1[param_4 * 6 + 5] = uVar12;
  param_1[param_4 * 5 + 5] = uVar12;
  param_1[param_4 * 7 + 4] = uVar12;
  param_1[param_4 * 6 + 4] = uVar12;
  param_1[param_4 * 5 + 4] = uVar12;
  param_1[param_4 * 7 + 3] = uVar12;
  param_1[param_4 * 6 + 3] = uVar12;
  param_1[param_4 * 7 + 2] = uVar12;
  param_1[param_4 * 6 + 2] = uVar12;
  param_1[param_4 * 7 + 1] = uVar12;
  param_1[param_4 * 7] = uVar12;
  return;
}
