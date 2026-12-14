// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_003649d4
// 地址：0x3649d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003649d4(int param_1,int param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;

  iVar6 = param_3 + 0x10;
  do {
    iVar9 = (int)*(short *)(iVar6 + -0xe);
    iVar8 = iVar6 + 0x10;
    iVar5 = (int)*(short *)(iVar6 + -10);
    sVar2 = *(short *)(iVar6 + -6);
    sVar3 = *(short *)(iVar6 + -2);
    iVar13 = sVar3 * -9 + iVar9 * 0xf + iVar5 * -4 + sVar2 * -0x10;
    iVar15 = sVar3 * 0xf + iVar9 * 9 + iVar5 * -0x10 + sVar2 * 4;
    iVar17 = ((int)*(short *)(iVar6 + -0x10) + (int)*(short *)(iVar6 + -8)) * 0xc + 4;
    iVar10 = *(short *)(iVar6 + -4) * 6 + *(short *)(iVar6 + -0xc) * 0x10;
    iVar7 = *(short *)(iVar6 + -0xc) * 6 + *(short *)(iVar6 + -4) * -0x10;
    iVar12 = ((int)*(short *)(iVar6 + -0x10) - (int)*(short *)(iVar6 + -8)) * 0xc + 4;
    iVar19 = iVar17 + iVar10;
    iVar17 = iVar17 - iVar10;
    iVar10 = iVar12 - iVar7;
    iVar12 = iVar12 + iVar7;
    iVar7 = sVar2 * 0xf + iVar9 * 4 + iVar5 * -9 + sVar3 * -0x10;
    iVar5 = sVar2 * 9 + iVar5 * 0xf + iVar9 * 0x10 + sVar3 * 4;
    *(short *)(iVar6 + -0xe) = (short)(iVar12 + iVar13 >> 3);
    *(short *)(iVar6 + -0x10) = (short)(iVar19 + iVar5 >> 3);
    *(short *)(iVar6 + -2) = (short)(iVar19 - iVar5 >> 3);
    *(short *)(iVar6 + -0xc) = (short)(iVar10 + iVar15 >> 3);
    *(short *)(iVar6 + -6) = (short)(iVar10 - iVar15 >> 3);
    *(short *)(iVar6 + -4) = (short)(iVar12 - iVar13 >> 3);
    *(short *)(iVar6 + -10) = (short)(iVar17 + iVar7 >> 3);
    *(short *)(iVar6 + -8) = (short)(iVar17 - iVar7 >> 3);
    iVar6 = iVar8;
  } while (param_3 + 0x50 != iVar8);
  pbVar20 = (byte *)(param_1 + -1);
  pbVar14 = (byte *)(param_2 * 3 + param_1);
  pbVar16 = pbVar14 + -param_2;
  psVar11 = (short *)(param_3 + -2);
  pbVar18 = pbVar16 + -param_2;
  do {
    while( true ) {
      psVar1 = psVar11 + 1;
      pbVar20 = pbVar20 + 1;
      iVar6 = psVar11[9] * 0x16 + psVar11[0x19] * 10;
      iVar5 = ((int)*psVar1 + (int)psVar11[0x11]) * 0x11 + 0x40;
      iVar7 = ((int)*psVar1 - (int)psVar11[0x11]) * 0x11 + 0x40;
      iVar8 = psVar11[0x19] * 0x16 + psVar11[9] * -10;
      uVar4 = (uint)*pbVar20 + (iVar5 + iVar6 >> 7);
      if ((uVar4 & 0xffffff00) != 0) {
        uVar4 = (int)-uVar4 >> 0x1f;
      }
      *pbVar20 = (byte)uVar4;
      uVar4 = (uint)*pbVar18 + (iVar7 - iVar8 >> 7);
      if ((uVar4 & 0xffffff00) != 0) {
        uVar4 = (int)-uVar4 >> 0x1f;
      }
      *pbVar18 = (byte)uVar4;
      uVar4 = (uint)*pbVar16 + (iVar8 + iVar7 >> 7);
      if ((uVar4 & 0xffffff00) != 0) {
        uVar4 = (int)-uVar4 >> 0x1f;
      }
      *pbVar16 = (byte)uVar4;
      uVar4 = (uint)*pbVar14 + (iVar5 - iVar6 >> 7);
      psVar11 = psVar1;
      if ((uVar4 & 0xffffff00) == 0) break;
      *pbVar14 = (byte)((int)-uVar4 >> 0x1f);
      pbVar14 = pbVar14 + 1;
      pbVar16 = pbVar16 + 1;
      pbVar18 = pbVar18 + 1;
      if ((short *)(param_3 + 0xe) == psVar1) {
        return;
      }
    }
    *pbVar14 = (byte)uVar4;
    pbVar14 = pbVar14 + 1;
    pbVar16 = pbVar16 + 1;
    pbVar18 = pbVar18 + 1;
  } while ((short *)(param_3 + 0xe) != psVar1);
  return;
}
