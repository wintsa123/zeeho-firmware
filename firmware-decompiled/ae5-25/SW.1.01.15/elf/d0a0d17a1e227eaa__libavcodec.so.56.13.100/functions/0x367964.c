// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00367964
// 地址：0x367964
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00367964(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte *pbVar8;
  undefined2 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  char cVar12;
  byte *pbVar13;
  bool bVar14;
  undefined1 uStack00000000;
  undefined1 *local_29c;
  byte *local_294;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar11 = (byte *)((param_2 - param_3) + 0x11);
  local_29c = local_288;
  pbVar5 = (byte *)(param_2 + -2) + param_3;
  local_294 = (byte *)(param_2 + -2);
  do {
    pbVar13 = pbVar5;
    pbVar5 = pbVar11 + -0x13;
    puVar9 = (undefined2 *)(local_29c + -2);
    pbVar8 = pbVar13 + param_3;
    pbVar10 = pbVar13;
    do {
      local_294 = local_294 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar10 = pbVar10 + 1;
      pbVar8 = pbVar8 + 1;
      puVar9 = puVar9 + 1;
      *puVar9 = (short)((int)((short)(ushort)*pbVar10 * 0x12 +
                              (short)(ushort)*local_294 * 0x35 + (uint)*pbVar5 * -4 +
                              (uint)*pbVar8 * -3 + param_4 + 0xf) >> 5);
    } while (pbVar5 != pbVar11);
    local_29c = local_29c + 0x26;
    pbVar11 = pbVar5 + param_3;
    pbVar5 = pbVar13 + param_3;
    local_294 = pbVar13;
  } while (local_29c != auStack_28);
  puVar6 = auStack_260;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar1 = *(short *)(puVar6 + -0x26);
      sVar2 = *(short *)(puVar6 + -0x24);
      sVar3 = *(short *)(puVar6 + -0x22);
      uVar7 = sVar3 * -3 + sVar2 * 0x12 + sVar1 * 0x35 + *(short *)(puVar6 + -0x28) * -4 + param_4
              >> 7;
      if ((uVar7 & 0xffffff00) != 0) {
        uVar7 = (int)-uVar7 >> 0x1f;
      }
      *param_1 = (char)uVar7;
      sVar4 = *(short *)(puVar6 + -0x20);
      uVar7 = sVar4 * -3 + sVar3 * 0x12 + sVar2 * 0x35 + sVar1 * -4 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[1] = (char)uVar7;
      sVar1 = *(short *)(puVar6 + -0x1e);
      uVar7 = sVar1 * -3 + sVar4 * 0x12 + sVar2 * -4 + sVar3 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[2] = (char)uVar7;
      sVar2 = *(short *)(puVar6 + -0x1c);
      uVar7 = sVar2 * -3 + sVar1 * 0x12 + sVar3 * -4 + sVar4 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[3] = (char)uVar7;
      sVar3 = *(short *)(puVar6 + -0x1a);
      uVar7 = sVar3 * -3 + sVar2 * 0x12 + sVar4 * -4 + sVar1 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[4] = (char)uVar7;
      sVar4 = *(short *)(puVar6 + -0x18);
      uVar7 = sVar4 * -3 + sVar3 * 0x12 + sVar1 * -4 + sVar2 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[5] = (char)uVar7;
      sVar1 = *(short *)(puVar6 + -0x16);
      uVar7 = sVar1 * -3 + sVar4 * 0x12 + sVar2 * -4 + sVar3 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[6] = (char)uVar7;
      sVar2 = *(short *)(puVar6 + -0x14);
      uVar7 = sVar2 * -3 + sVar1 * 0x12 + sVar3 * -4 + sVar4 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[7] = (char)uVar7;
      sVar3 = *(short *)(puVar6 + -0x12);
      uVar7 = sVar3 * -3 + sVar2 * 0x12 + sVar4 * -4 + sVar1 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[8] = (char)uVar7;
      sVar4 = *(short *)(puVar6 + -0x10);
      uVar7 = sVar4 * -3 + sVar3 * 0x12 + sVar1 * -4 + sVar2 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[9] = (char)uVar7;
      sVar1 = *(short *)(puVar6 + -0xe);
      uVar7 = sVar1 * -3 + sVar4 * 0x12 + sVar2 * -4 + sVar3 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[10] = (char)uVar7;
      sVar2 = *(short *)(puVar6 + -0xc);
      uVar7 = sVar2 * -3 + sVar1 * 0x12 + sVar3 * -4 + sVar4 * 0x35 + param_4 >> 7;
      bVar14 = (uVar7 & 0xffffff00) != 0;
      if (bVar14) {
        uVar7 = -uVar7;
      }
      if (bVar14) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      param_1[0xb] = (char)uVar7;
      sVar3 = *(short *)(puVar6 + -10);
      uVar7 = sVar3 * -3 + sVar2 * 0x12 + sVar4 * -4 + sVar1 * 0x35 + param_4 >> 7;
      if ((uVar7 & 0xffffff00) == 0) {
        cVar12 = (char)uVar7;
      }
      else {
        cVar12 = (char)((int)-uVar7 >> 0x1f);
      }
      param_1[0xc] = cVar12;
      sVar4 = *(short *)(puVar6 + -8);
      uVar7 = sVar4 * -3 + sVar3 * 0x12 + sVar2 * 0x35 + sVar1 * -4 + param_4 >> 7;
      if ((uVar7 & 0xffffff00) != 0) {
        uVar7 = (int)-uVar7 >> 0x1f;
      }
      param_1[0xd] = (char)uVar7;
      sVar1 = *(short *)(puVar6 + -6);
      uVar7 = sVar1 * -3 + sVar4 * 0x12 + sVar3 * 0x35 + sVar2 * -4 + param_4 >> 7;
      if ((uVar7 & 0xffffff00) != 0) {
        uVar7 = (int)-uVar7 >> 0x1f;
      }
      param_1[0xe] = (char)uVar7;
      uVar7 = *(short *)(puVar6 + -4) * -3 + sVar1 * 0x12 + sVar4 * 0x35 + sVar3 * -4 + param_4 >> 7
      ;
      if ((uVar7 & 0xffffff00) != 0) break;
      puVar6 = puVar6 + 0x26;
      param_1[0xf] = (char)uVar7;
      param_1 = param_1 + param_3;
      if (&param_5 == puVar6) {
        return;
      }
    }
    puVar6 = puVar6 + 0x26;
    param_1[0xf] = (char)((int)-uVar7 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar6);
  return;
}
