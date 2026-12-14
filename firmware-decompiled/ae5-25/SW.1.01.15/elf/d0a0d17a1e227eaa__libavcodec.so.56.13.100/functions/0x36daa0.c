// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036daa0
// 地址：0x36daa0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036daa0(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  char cVar12;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  undefined1 uStack00000000;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar14 = (byte *)((param_2 - param_3) + 0x11);
  puVar11 = local_288;
  pbVar6 = (byte *)(param_2 + -2) + param_3;
  pbVar10 = (byte *)(param_2 + -2);
  do {
    pbVar13 = pbVar6;
    pbVar6 = pbVar14 + -0x13;
    puVar8 = (undefined2 *)(puVar11 + -2);
    pbVar5 = pbVar13 + param_3;
    pbVar9 = pbVar13;
    do {
      pbVar10 = pbVar10 + 1;
      pbVar6 = pbVar6 + 1;
      pbVar9 = pbVar9 + 1;
      pbVar5 = pbVar5 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (short)((int)((short)(ushort)*pbVar9 * 0x35 +
                              (uint)*pbVar6 * -3 + (uint)*pbVar10 * 0x12 + (uint)*pbVar5 * -4 +
                             param_4 + 0xf) >> 5);
    } while (pbVar6 != pbVar14);
    puVar11 = puVar11 + 0x26;
    pbVar14 = pbVar6 + param_3;
    pbVar6 = pbVar13 + param_3;
    pbVar10 = pbVar13;
  } while (puVar11 != auStack_28);
  puVar11 = auStack_260;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar1 = *(short *)(puVar11 + -0x26);
      sVar2 = *(short *)(puVar11 + -0x24);
      sVar3 = *(short *)(puVar11 + -0x22);
      uVar7 = sVar3 * -3 + sVar2 * 0x12 + sVar1 * 0x35 + *(short *)(puVar11 + -0x28) * -4 + param_4
              >> 7;
      if ((uVar7 & 0xffffff00) != 0) {
        uVar7 = (int)-uVar7 >> 0x1f;
      }
      *param_1 = (char)uVar7;
      sVar4 = *(short *)(puVar11 + -0x20);
      uVar7 = sVar4 * -3 + sVar3 * 0x12 + sVar2 * 0x35 + sVar1 * -4 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[1] = (char)uVar7;
      sVar1 = *(short *)(puVar11 + -0x1e);
      uVar7 = sVar1 * -3 + sVar4 * 0x12 + sVar2 * -4 + sVar3 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[2] = (char)uVar7;
      sVar2 = *(short *)(puVar11 + -0x1c);
      uVar7 = sVar2 * -3 + sVar1 * 0x12 + sVar3 * -4 + sVar4 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[3] = (char)uVar7;
      sVar3 = *(short *)(puVar11 + -0x1a);
      uVar7 = sVar3 * -3 + sVar2 * 0x12 + sVar4 * -4 + sVar1 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[4] = (char)uVar7;
      sVar4 = *(short *)(puVar11 + -0x18);
      uVar7 = sVar4 * -3 + sVar3 * 0x12 + sVar1 * -4 + sVar2 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[5] = (char)uVar7;
      sVar1 = *(short *)(puVar11 + -0x16);
      uVar7 = sVar1 * -3 + sVar4 * 0x12 + sVar2 * -4 + sVar3 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[6] = (char)uVar7;
      sVar2 = *(short *)(puVar11 + -0x14);
      uVar7 = sVar2 * -3 + sVar1 * 0x12 + sVar3 * -4 + sVar4 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[7] = (char)uVar7;
      sVar3 = *(short *)(puVar11 + -0x12);
      uVar7 = sVar3 * -3 + sVar2 * 0x12 + sVar4 * -4 + sVar1 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[8] = (char)uVar7;
      sVar4 = *(short *)(puVar11 + -0x10);
      uVar7 = sVar4 * -3 + sVar3 * 0x12 + sVar1 * -4 + sVar2 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[9] = (char)uVar7;
      sVar1 = *(short *)(puVar11 + -0xe);
      uVar7 = sVar1 * -3 + sVar4 * 0x12 + sVar2 * -4 + sVar3 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[10] = (char)uVar7;
      sVar2 = *(short *)(puVar11 + -0xc);
      uVar7 = sVar2 * -3 + sVar1 * 0x12 + sVar3 * -4 + sVar4 * 0x35 + param_4 >> 7;
      bVar15 = (uVar7 & 0xffffff00) != 0;
      if (bVar15) {
        uVar7 = -uVar7;
      }
      if (bVar15) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[0xb] = (char)uVar7;
      sVar3 = *(short *)(puVar11 + -10);
      uVar7 = sVar3 * -3 + sVar2 * 0x12 + sVar4 * -4 + sVar1 * 0x35 + param_4 >> 7;
      if ((uVar7 & 0xffffff00) == 0) {
        cVar12 = (char)uVar7;
      }
      else {
        cVar12 = (char)((int)-uVar7 >> 0x1f);
      }
      param_1[0xc] = cVar12;
      sVar4 = *(short *)(puVar11 + -8);
      uVar7 = sVar4 * -3 + sVar3 * 0x12 + sVar2 * 0x35 + sVar1 * -4 + param_4 >> 7;
      if ((uVar7 & 0xffffff00) != 0) {
        uVar7 = (int)-uVar7 >> 0x1f;
      }
      param_1[0xd] = (char)uVar7;
      sVar1 = *(short *)(puVar11 + -6);
      uVar7 = sVar1 * -3 + sVar4 * 0x12 + sVar3 * 0x35 + sVar2 * -4 + param_4 >> 7;
      if ((uVar7 & 0xffffff00) != 0) {
        uVar7 = (int)-uVar7 >> 0x1f;
      }
      param_1[0xe] = (char)uVar7;
      uVar7 = *(short *)(puVar11 + -4) * -3 + sVar1 * 0x12 + sVar4 * 0x35 + sVar3 * -4 + param_4 >>
              7;
      if ((uVar7 & 0xffffff00) != 0) break;
      puVar11 = puVar11 + 0x26;
      param_1[0xf] = (char)uVar7;
      param_1 = param_1 + param_3;
      if (&param_5 == puVar11) {
        return;
      }
    }
    puVar11 = puVar11 + 0x26;
    param_1[0xf] = (char)((int)-uVar7 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar11);
  return;
}
