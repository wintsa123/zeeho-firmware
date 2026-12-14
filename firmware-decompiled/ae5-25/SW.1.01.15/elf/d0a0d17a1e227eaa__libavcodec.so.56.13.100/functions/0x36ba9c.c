// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036ba9c
// 地址：0x36ba9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036ba9c(byte *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  bool bVar19;
  undefined1 uStack00000000;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  puVar17 = local_288;
  pbVar11 = (byte *)(param_2 + 0x11);
  pbVar5 = (byte *)(param_2 + -2);
  do {
    pbVar6 = pbVar5 + -param_3;
    puVar14 = (undefined2 *)(puVar17 + -2);
    pbVar13 = pbVar6 + param_3 * 2;
    pbVar8 = pbVar13 + param_3;
    pbVar7 = pbVar13;
    do {
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
      puVar14 = puVar14 + 1;
      *puVar14 = (short)((int)((((short)(ushort)*pbVar7 * 9 + ((uint)*pbVar5 * 9 - (uint)*pbVar6)) -
                               (uint)*pbVar8) + param_4) >> 1);
    } while (pbVar5 != pbVar11);
    puVar17 = puVar17 + 0x26;
    pbVar11 = pbVar5 + param_3;
    pbVar5 = pbVar13;
  } while (puVar17 != auStack_28);
  param_4 = 0x40 - param_4;
  puVar17 = auStack_260;
  do {
    while( true ) {
      sVar2 = *(short *)(puVar17 + -0x24);
      iVar15 = (int)*(short *)(puVar17 + -0x22);
      iVar10 = sVar2 * 9;
      iVar12 = (int)*(short *)(puVar17 + -0x20);
      uVar9 = (((*(short *)(puVar17 + -0x26) * 9 - (int)*(short *)(puVar17 + -0x28)) + iVar10) -
              iVar15) + param_4 >> 7;
      bVar19 = (uVar9 & 0xffffff00) != 0;
      if (bVar19) {
        uVar9 = -uVar9;
      }
      if (bVar19) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      uVar4 = (((iVar10 - *(short *)(puVar17 + -0x26)) + iVar15 * 9) - iVar12) + param_4 >> 7;
      *param_1 = (byte)((int)((uVar9 & 0xff) + (uint)*param_1 + 1) >> 1);
      iVar10 = (int)*(short *)(puVar17 + -0x1e);
      if ((uVar4 & 0xffffff00) != 0) {
        uVar4 = (int)-uVar4 >> 0x1f;
      }
      uVar9 = (((iVar15 * 9 - (int)sVar2) + iVar12 * 9) - iVar10) + param_4 >> 7;
      param_1[1] = (byte)((int)((uint)param_1[1] + (uVar4 & 0xff) + 1) >> 1);
      bVar19 = (uVar9 & 0xffffff00) != 0;
      if (bVar19) {
        uVar9 = -uVar9;
      }
      iVar18 = (int)*(short *)(puVar17 + -0x1c);
      if (bVar19) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      uVar4 = (((iVar12 * 9 - iVar15) + iVar10 * 9) - iVar18) + param_4 >> 7;
      param_1[2] = (byte)((int)((uVar9 & 0xff) + (uint)param_1[2] + 1) >> 1);
      bVar19 = (uVar4 & 0xffffff00) != 0;
      if (bVar19) {
        uVar4 = -uVar4;
      }
      iVar16 = (int)*(short *)(puVar17 + -0x1a);
      iVar15 = (int)*(short *)(puVar17 + -0x18);
      if (bVar19) {
        uVar4 = (int)uVar4 >> 0x1f;
      }
      uVar9 = (((iVar10 * 9 - iVar12) + iVar18 * 9) - iVar16) + param_4 >> 7;
      param_1[3] = (byte)((int)((uVar4 & 0xff) + (uint)param_1[3] + 1) >> 1);
      bVar19 = (uVar9 & 0xffffff00) != 0;
      if (bVar19) {
        uVar9 = -uVar9;
      }
      if (bVar19) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      uVar4 = (((iVar18 * 9 - iVar10) + iVar16 * 9) - iVar15) + param_4 >> 7;
      param_1[4] = (byte)((int)((uint)param_1[4] + (uVar9 & 0xff) + 1) >> 1);
      bVar19 = (uVar4 & 0xffffff00) != 0;
      if (bVar19) {
        uVar4 = -uVar4;
      }
      iVar10 = (int)*(short *)(puVar17 + -0x16);
      if (bVar19) {
        uVar4 = (int)uVar4 >> 0x1f;
      }
      uVar9 = (((iVar16 * 9 - iVar18) + iVar15 * 9) - iVar10) + param_4 >> 7;
      param_1[5] = (byte)((int)((uVar4 & 0xff) + (uint)param_1[5] + 1) >> 1);
      bVar19 = (uVar9 & 0xffffff00) != 0;
      if (bVar19) {
        uVar9 = -uVar9;
      }
      iVar12 = (int)*(short *)(puVar17 + -0x14);
      if (bVar19) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      uVar4 = (((iVar15 * 9 - iVar16) + iVar10 * 9) - iVar12) + param_4 >> 7;
      param_1[6] = (byte)((int)((uVar9 & 0xff) + (uint)param_1[6] + 1) >> 1);
      bVar19 = (uVar4 & 0xffffff00) != 0;
      if (bVar19) {
        uVar4 = -uVar4;
      }
      iVar18 = (int)*(short *)(puVar17 + -0x12);
      if (bVar19) {
        uVar4 = (int)uVar4 >> 0x1f;
      }
      iVar16 = (int)*(short *)(puVar17 + -0x10);
      uVar9 = (((iVar10 * 9 - iVar15) + iVar12 * 9) - iVar18) + param_4 >> 7;
      param_1[7] = (byte)((int)((uint)param_1[7] + (uVar4 & 0xff) + 1) >> 1);
      bVar19 = (uVar9 & 0xffffff00) != 0;
      if (bVar19) {
        uVar9 = -uVar9;
      }
      if (bVar19) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      uVar4 = (((iVar12 * 9 - iVar10) + iVar18 * 9) - iVar16) + param_4 >> 7;
      param_1[8] = (byte)((int)((uVar9 & 0xff) + (uint)param_1[8] + 1) >> 1);
      bVar19 = (uVar4 & 0xffffff00) != 0;
      if (bVar19) {
        uVar4 = -uVar4;
      }
      iVar10 = (int)*(short *)(puVar17 + -0xe);
      if (bVar19) {
        uVar4 = (int)uVar4 >> 0x1f;
      }
      iVar15 = (int)*(short *)(puVar17 + -0xc);
      uVar9 = (((iVar18 * 9 - iVar12) + iVar16 * 9) - iVar10) + param_4 >> 7;
      param_1[9] = (byte)((int)((uint)param_1[9] + (uVar4 & 0xff) + 1) >> 1);
      bVar19 = (uVar9 & 0xffffff00) != 0;
      if (bVar19) {
        uVar9 = -uVar9;
      }
      if (bVar19) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      iVar12 = (int)*(short *)(puVar17 + -10);
      uVar4 = (((iVar16 * 9 - iVar18) + iVar10 * 9) - iVar15) + param_4 >> 7;
      param_1[10] = (byte)((int)((uVar9 & 0xff) + (uint)param_1[10] + 1) >> 1);
      bVar19 = (uVar4 & 0xffffff00) != 0;
      if (bVar19) {
        uVar4 = -uVar4;
      }
      if (bVar19) {
        uVar4 = (int)uVar4 >> 0x1f;
      }
      uVar9 = (((iVar10 * 9 - iVar16) + iVar15 * 9) - iVar12) + param_4 >> 7;
      param_1[0xb] = (byte)((int)((uVar4 & 0xff) + (uint)param_1[0xb] + 1) >> 1);
      if ((uVar9 & 0xffffff00) == 0) {
        bVar3 = (byte)uVar9;
      }
      else {
        bVar3 = (byte)((int)-uVar9 >> 0x1f);
      }
      iVar18 = *(short *)(puVar17 + -8) * 9;
      uVar9 = (((iVar15 * 9 - iVar10) + iVar12 * 9) - (int)*(short *)(puVar17 + -8)) + param_4 >> 7;
      sVar2 = *(short *)(puVar17 + -4);
      bVar19 = (uVar9 & 0xffffff00) != 0;
      sVar1 = *(short *)(puVar17 + -6);
      if (bVar19) {
        uVar9 = -uVar9;
      }
      if (bVar19) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      uVar4 = (((iVar12 * 9 - iVar15) + iVar18) - (int)sVar1) + param_4 >> 7;
      param_1[0xd] = (byte)((int)((uVar9 & 0xff) + (uint)param_1[0xd] + 1) >> 1);
      bVar19 = (uVar4 & 0xffffff00) != 0;
      if (bVar19) {
        uVar4 = -uVar4;
      }
      else {
        uVar4 = uVar4 & 0xff;
      }
      uVar9 = ((sVar1 * 9 + (iVar18 - iVar12)) - (int)sVar2) + param_4 >> 7;
      if (bVar19) {
        uVar4 = (int)uVar4 >> 0x1f;
      }
      param_1[0xc] = (byte)((int)((uint)bVar3 + (uint)param_1[0xc] + 1) >> 1);
      if (bVar19) {
        uVar4 = uVar4 & 0xff;
      }
      param_1[0xe] = (byte)((int)(uVar4 + param_1[0xe] + 1) >> 1);
      if ((uVar9 & 0xffffff00) != 0) break;
      puVar17 = puVar17 + 0x26;
      param_1[0xf] = (byte)((int)(uVar9 + param_1[0xf] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (puVar17 == &param_5) {
        return;
      }
    }
    puVar17 = puVar17 + 0x26;
    param_1[0xf] = (byte)((int)((uint)param_1[0xf] + ((int)-uVar9 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar17);
  return;
}
