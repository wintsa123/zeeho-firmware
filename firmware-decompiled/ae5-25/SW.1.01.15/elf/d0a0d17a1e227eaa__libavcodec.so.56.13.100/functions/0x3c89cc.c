// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c89cc
// 地址：0x3c89cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c89cc(int param_1,int param_2,short *param_3,int param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  short *psVar17;
  byte *pbVar18;
  short *psVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  bool bVar27;
  byte *local_cc;
  byte *local_c8;
  byte *local_c4;
  byte *local_c0;
  byte *local_bc;
  byte *local_b8;
  byte *local_b4;
  short asStack_a8 [16];
  short local_88 [8];
  short local_78 [8];
  short local_68 [8];
  short local_58 [8];
  short local_48 [8];
  short local_38 [10];

  if (param_4 == 1) {
    sVar8 = *param_3;
    pbVar10 = (byte *)(param_2 * 7 + param_1);
    pbVar21 = pbVar10 + -param_2;
    pbVar18 = pbVar21 + -param_2;
    pbVar25 = pbVar18 + -param_2;
    *param_3 = 0;
    pbVar16 = pbVar25 + -param_2;
    pbVar26 = (byte *)(param_1 + -1);
    iVar13 = ((sVar8 * 0x2d41 + 0x2000 >> 0xe) * 0x2d41 + 0x2000 >> 0xe) + 0x10 >> 5;
    pbVar15 = pbVar16 + -param_2;
    pbVar23 = pbVar16 + -param_2 + -param_2;
    do {
      pbVar26 = pbVar26 + 1;
      uVar24 = (uint)*pbVar26 + iVar13;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *pbVar26 = (byte)uVar24;
      uVar24 = (uint)*pbVar23 + iVar13;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *pbVar23 = (byte)uVar24;
      uVar24 = (uint)*pbVar15 + iVar13;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *pbVar15 = (byte)uVar24;
      uVar24 = (uint)*pbVar16 + iVar13;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *pbVar16 = (byte)uVar24;
      uVar24 = (uint)*pbVar25 + iVar13;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *pbVar25 = (byte)uVar24;
      uVar24 = (uint)*pbVar18 + iVar13;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *pbVar18 = (byte)uVar24;
      uVar24 = (uint)*pbVar21 + iVar13;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *pbVar21 = (byte)uVar24;
      uVar24 = (uint)*pbVar10 + iVar13;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *pbVar10 = (byte)uVar24;
      pbVar10 = pbVar10 + 1;
      pbVar15 = pbVar15 + 1;
      pbVar16 = pbVar16 + 1;
      pbVar18 = pbVar18 + 1;
      pbVar21 = pbVar21 + 1;
      pbVar23 = pbVar23 + 1;
      pbVar25 = pbVar25 + 1;
    } while ((byte *)(param_1 + 7) != pbVar26);
    return;
  }
  psVar17 = asStack_a8;
  psVar19 = param_3 + -1;
  do {
    psVar1 = psVar19 + 1;
    iVar13 = psVar19[9] * 0x3ec5 + psVar19[0x39] * 0xc7c + 0x2000 >> 0xe;
    iVar14 = psVar19[0x29] * 0x3537 + psVar19[0x19] * -0x238e + 0x2000 >> 0xe;
    iVar11 = psVar19[9] * 0xc7c + psVar19[0x39] * -0x3ec5 + 0x2000 >> 0xe;
    iVar12 = psVar19[0x29] * 0x238e + psVar19[0x19] * 0x3537 + 0x2000 >> 0xe;
    iVar22 = iVar11 - iVar14;
    sVar6 = (short)iVar11 + (short)iVar14;
    iVar11 = iVar13 - iVar12;
    sVar4 = (short)iVar12 + (short)iVar13;
    sVar7 = (short)(((int)psVar19[0x21] + (int)*psVar1) * 0x2d41 + 0x2000 >> 0xe);
    sVar9 = (short)(psVar19[0x11] * 0x3b21 + psVar19[0x31] * 0x187e + 0x2000 >> 0xe);
    sVar5 = sVar7 + sVar9;
    sVar3 = (short)(((int)*psVar1 - (int)psVar19[0x21]) * 0x2d41 + 0x2000 >> 0xe);
    sVar8 = (short)(psVar19[0x11] * 0x187e + psVar19[0x31] * -0x3b21 + 0x2000 >> 0xe);
    sVar2 = sVar3 + sVar8;
    sVar7 = sVar7 - sVar9;
    sVar3 = sVar3 - sVar8;
    sVar8 = (short)(((iVar22 + iVar11) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    psVar17[1] = sVar8 + sVar2;
    sVar9 = (short)(((iVar11 - iVar22) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    psVar17[2] = sVar9 + sVar3;
    *psVar17 = sVar4 + sVar5;
    psVar17[3] = sVar6 + sVar7;
    psVar17[6] = sVar2 - sVar8;
    psVar17[5] = sVar3 - sVar9;
    psVar17[7] = sVar5 - sVar4;
    psVar17[4] = sVar7 - sVar6;
    psVar17 = psVar17 + 8;
    psVar19 = psVar1;
  } while (param_3 + 7 != psVar1);
  memset(param_3,0,0x80);
  pbVar26 = (byte *)(param_1 + -1);
  local_b4 = (byte *)(param_1 + param_2 * 7);
  local_b8 = local_b4 + -param_2;
  local_bc = local_b8 + -param_2;
  local_c0 = local_bc + -param_2;
  local_c4 = local_c0 + -param_2;
  psVar17 = asStack_a8;
  local_cc = local_c4 + -param_2 + -param_2;
  local_c8 = local_c4 + -param_2;
  do {
    while( true ) {
      pbVar26 = pbVar26 + 1;
      iVar20 = psVar17[8] * 0xc7c + psVar17[0x38] * -0x3ec5 + 0x2000 >> 0xe;
      iVar13 = psVar17[8] * 0x3ec5 + psVar17[0x38] * 0xc7c + 0x2000 >> 0xe;
      iVar14 = psVar17[0x28] * 0x3537 + psVar17[0x18] * -0x238e + 0x2000 >> 0xe;
      iVar11 = psVar17[0x28] * 0x238e + psVar17[0x18] * 0x3537 + 0x2000 >> 0xe;
      iVar12 = iVar20 - iVar14;
      iVar22 = iVar13 - iVar11;
      sVar8 = (short)iVar11 + (short)iVar13;
      sVar5 = (short)(((int)*psVar17 + (int)psVar17[0x20]) * 0x2d41 + 0x2000 >> 0xe);
      sVar2 = (short)(psVar17[0x10] * 0x3b21 + psVar17[0x30] * 0x187e + 0x2000 >> 0xe);
      sVar7 = sVar5 + sVar2;
      sVar5 = sVar5 - sVar2;
      sVar6 = (short)iVar14 + (short)iVar20;
      sVar4 = (short)(((int)*psVar17 - (int)psVar17[0x20]) * 0x2d41 + 0x2000 >> 0xe);
      sVar2 = (short)(psVar17[0x10] * 0x187e + psVar17[0x30] * -0x3b21 + 0x2000 >> 0xe);
      sVar9 = sVar4 + sVar2;
      sVar4 = sVar4 - sVar2;
      sVar2 = (short)(((iVar12 + iVar22) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      sVar3 = (short)(((iVar22 - iVar12) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      uVar24 = (uint)*pbVar26 + ((short)(sVar7 + sVar8) + 0x10 >> 5);
      bVar27 = (uVar24 & 0xffffff00) != 0;
      if (bVar27) {
        uVar24 = -uVar24;
      }
      if (bVar27) {
        uVar24 = (int)uVar24 >> 0x1f;
      }
      *pbVar26 = (byte)uVar24;
      uVar24 = (uint)*local_cc + ((short)(sVar2 + sVar9) + 0x10 >> 5);
      bVar27 = (uVar24 & 0xffffff00) != 0;
      if (bVar27) {
        uVar24 = -uVar24;
      }
      if (bVar27) {
        uVar24 = (int)uVar24 >> 0x1f;
      }
      *local_cc = (byte)uVar24;
      uVar24 = (uint)*local_c8 + ((short)(sVar3 + sVar4) + 0x10 >> 5);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *local_c8 = (byte)uVar24;
      uVar24 = (uint)*local_c4 + ((short)(sVar6 + sVar5) + 0x10 >> 5);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *local_c4 = (byte)uVar24;
      uVar24 = (uint)*local_c0 + ((short)(sVar5 - sVar6) + 0x10 >> 5);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *local_c0 = (byte)uVar24;
      uVar24 = (uint)*local_bc + ((short)(sVar4 - sVar3) + 0x10 >> 5);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *local_bc = (byte)uVar24;
      uVar24 = (uint)*local_b8 + ((short)(sVar9 - sVar2) + 0x10 >> 5);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *local_b8 = (byte)uVar24;
      uVar24 = (uint)*local_b4 + ((short)(sVar7 - sVar8) + 0x10 >> 5);
      if ((uVar24 & 0xffffff00) != 0) break;
      *local_b4 = (byte)uVar24;
      psVar17 = psVar17 + 1;
      local_cc = local_cc + 1;
      local_c8 = local_c8 + 1;
      local_c4 = local_c4 + 1;
      local_c0 = local_c0 + 1;
      local_bc = local_bc + 1;
      local_b8 = local_b8 + 1;
      local_b4 = local_b4 + 1;
      if ((byte *)(param_1 + 7) == pbVar26) {
        return;
      }
    }
    *local_b4 = (byte)((int)-uVar24 >> 0x1f);
    psVar17 = psVar17 + 1;
    local_cc = local_cc + 1;
    local_c8 = local_c8 + 1;
    local_c4 = local_c4 + 1;
    local_c0 = local_c0 + 1;
    local_bc = local_bc + 1;
    local_b8 = local_b8 + 1;
    local_b4 = local_b4 + 1;
  } while ((byte *)(param_1 + 7) != pbVar26);
  return;
}
