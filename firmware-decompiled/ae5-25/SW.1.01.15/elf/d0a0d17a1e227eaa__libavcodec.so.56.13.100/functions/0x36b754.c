// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036b754
// 地址：0x36b754
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036b754(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  char cVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  undefined1 uStack00000000;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  puVar15 = local_288;
  pbVar8 = (byte *)(param_2 + 0x11);
  pbVar4 = (byte *)(param_2 + -2);
  do {
    pbVar5 = pbVar4 + -param_3;
    puVar12 = (undefined2 *)(puVar15 + -2);
    pbVar11 = pbVar5 + param_3 * 2;
    pbVar7 = pbVar11 + param_3;
    pbVar6 = pbVar11;
    do {
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      puVar12 = puVar12 + 1;
      *puVar12 = (short)((int)((((short)(ushort)*pbVar6 * 9 + ((uint)*pbVar4 * 9 - (uint)*pbVar5)) -
                               (uint)*pbVar7) + param_4) >> 1);
    } while (pbVar4 != pbVar8);
    puVar15 = puVar15 + 0x26;
    pbVar8 = pbVar4 + param_3;
    pbVar4 = pbVar11;
  } while (puVar15 != auStack_28);
  param_4 = 0x40 - param_4;
  puVar15 = auStack_260;
  do {
    while( true ) {
      sVar1 = *(short *)(puVar15 + -0x26);
      sVar2 = *(short *)(puVar15 + -0x24);
      iVar13 = (int)*(short *)(puVar15 + -0x22);
      iVar14 = sVar2 * 9;
      iVar17 = (int)*(short *)(puVar15 + -0x20);
      uVar3 = (((sVar1 * 9 - (int)*(short *)(puVar15 + -0x28)) + iVar14) - iVar13) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      *param_1 = (char)uVar3;
      iVar9 = (int)*(short *)(puVar15 + -0x1e);
      uVar3 = (((iVar14 - sVar1) + iVar13 * 9) - iVar17) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[1] = (char)uVar3;
      iVar14 = (int)*(short *)(puVar15 + -0x1c);
      uVar3 = (((iVar13 * 9 - (int)sVar2) + iVar17 * 9) - iVar9) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[2] = (char)uVar3;
      iVar18 = (int)*(short *)(puVar15 + -0x1a);
      uVar3 = (((iVar17 * 9 - iVar13) + iVar9 * 9) - iVar14) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[3] = (char)uVar3;
      iVar13 = (int)*(short *)(puVar15 + -0x18);
      uVar3 = (((iVar9 * 9 - iVar17) + iVar14 * 9) - iVar18) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[4] = (char)uVar3;
      iVar17 = (int)*(short *)(puVar15 + -0x16);
      uVar3 = (((iVar14 * 9 - iVar9) + iVar18 * 9) - iVar13) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[5] = (char)uVar3;
      iVar9 = (int)*(short *)(puVar15 + -0x14);
      uVar3 = (((iVar18 * 9 - iVar14) + iVar13 * 9) - iVar17) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[6] = (char)uVar3;
      iVar14 = (int)*(short *)(puVar15 + -0x12);
      uVar3 = (((iVar13 * 9 - iVar18) + iVar17 * 9) - iVar9) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[7] = (char)uVar3;
      iVar18 = (int)*(short *)(puVar15 + -0x10);
      uVar3 = (((iVar17 * 9 - iVar13) + iVar9 * 9) - iVar14) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[8] = (char)uVar3;
      uVar3 = (((iVar9 * 9 - iVar17) + iVar14 * 9) - iVar18) + param_4 >> 7;
      iVar13 = (int)*(short *)(puVar15 + -0xc);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      iVar17 = (int)*(short *)(puVar15 + -0xe);
      param_1[9] = (char)uVar3;
      uVar3 = (((iVar14 * 9 - iVar9) + iVar18 * 9) - iVar17) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[10] = (char)uVar3;
      uVar3 = (((iVar18 * 9 - iVar14) + iVar17 * 9) - iVar13) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      iVar14 = (int)*(short *)(puVar15 + -10);
      param_1[0xb] = (char)uVar3;
      uVar3 = (((iVar17 * 9 - iVar18) + iVar13 * 9) - iVar14) + param_4 >> 7;
      if ((uVar3 & 0xffffff00) == 0) {
        cVar10 = (char)uVar3;
      }
      else {
        cVar10 = (char)((int)-uVar3 >> 0x1f);
      }
      sVar1 = *(short *)(puVar15 + -8);
      param_1[0xc] = cVar10;
      iVar9 = sVar1 * 9;
      uVar3 = (((iVar13 * 9 - iVar17) + iVar14 * 9) - (int)sVar1) + param_4 >> 7;
      bVar19 = (uVar3 & 0xffffff00) != 0;
      sVar1 = *(short *)(puVar15 + -6);
      if (bVar19) {
        uVar3 = -uVar3;
      }
      if (bVar19) {
        uVar3 = (int)uVar3 >> 0x1f;
      }
      uVar16 = (((iVar14 * 9 - iVar13) + iVar9) - (int)sVar1) + param_4 >> 7;
      bVar19 = (uVar16 & 0xffffff00) != 0;
      sVar2 = *(short *)(puVar15 + -4);
      if (bVar19) {
        uVar16 = -uVar16;
      }
      param_1[0xd] = (char)uVar3;
      if (bVar19) {
        uVar16 = (int)uVar16 >> 0x1f;
      }
      uVar3 = ((sVar1 * 9 + (iVar9 - iVar14)) - (int)sVar2) + param_4 >> 7;
      param_1[0xe] = (char)uVar16;
      if ((uVar3 & 0xffffff00) != 0) break;
      puVar15 = puVar15 + 0x26;
      param_1[0xf] = (char)uVar3;
      param_1 = param_1 + param_3;
      if (puVar15 == &param_5) {
        return;
      }
    }
    puVar15 = puVar15 + 0x26;
    param_1[0xf] = (char)((int)-uVar3 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar15);
  return;
}
