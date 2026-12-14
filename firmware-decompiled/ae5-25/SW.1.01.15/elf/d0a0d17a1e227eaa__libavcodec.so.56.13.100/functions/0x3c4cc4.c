// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c4cc4
// 地址：0x3c4cc4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c4cc4(int param_1,int param_2,void *param_3)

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
  uint uVar22;
  short *psVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  int iVar27;
  bool bVar28;
  byte *local_d8;
  byte *local_d4;
  byte *local_d0;
  byte *local_cc;
  byte *local_c8;
  byte *local_c4;
  byte *local_c0;
  short asStack_a8 [66];

  psVar23 = asStack_a8;
  local_d8 = (byte *)((int)param_3 + -2);
  do {
    psVar1 = (short *)((int)local_d8 + 2);
    iVar20 = *(short *)((int)local_d8 + 0x52) * 0x3871 + *(short *)((int)local_d8 + 0x22) * 0x1e2b;
    iVar14 = *(short *)((int)local_d8 + 0x12) * 0x1294 + *(short *)((int)local_d8 + 0x62) * 0x3d3f;
    iVar18 = *(short *)((int)local_d8 + 0x52) * 0x1e2b + *(short *)((int)local_d8 + 0x22) * -0x3871;
    iVar19 = *(short *)((int)local_d8 + 0x32) * 0x3179 + *(short *)((int)local_d8 + 0x42) * -0x289a;
    iVar12 = *(short *)((int)local_d8 + 0x12) * 0x3d3f + *(short *)((int)local_d8 + 0x62) * -0x1294;
    iVar11 = (iVar20 - iVar14) + 0x2000 >> 0xe;
    iVar24 = *(short *)((int)local_d8 + 0x72) * 0x646 + *psVar1 * -0x3fb1;
    iVar10 = *(short *)((int)local_d8 + 0x32) * 0x289a + *(short *)((int)local_d8 + 0x42) * 0x3179;
    iVar16 = *(short *)((int)local_d8 + 0x72) * 0x3fb1 + *psVar1 * 0x646;
    iVar13 = (iVar18 - iVar12) + 0x2000 >> 0xe;
    iVar15 = (iVar24 - iVar19) + 0x2000 >> 0xe;
    iVar17 = (iVar16 - iVar10) + 0x2000 >> 0xe;
    iVar21 = iVar17 * 0x3b21 + iVar15 * 0x187e;
    iVar10 = iVar10 + iVar16 + 0x2000 >> 0xe;
    iVar16 = iVar13 * 0x3b21 + iVar11 * -0x187e;
    iVar27 = iVar13 * 0x187e + iVar11 * 0x3b21;
    iVar13 = iVar18 + iVar12 + 0x2000 >> 0xe;
    iVar25 = iVar17 * 0x187e + iVar15 * -0x3b21;
    iVar15 = iVar14 + iVar20 + 0x2000 >> 0xe;
    iVar14 = iVar19 + iVar24 + 0x2000 >> 0xe;
    iVar18 = iVar10 - iVar15;
    iVar12 = (iVar21 - iVar16) + 0x2000 >> 0xe;
    iVar11 = iVar14 - iVar13;
    iVar17 = (iVar25 - iVar27) + 0x2000 >> 0xe;
    psVar23[2] = (short)((iVar17 + iVar12) * 0x2d41 + 0x2000 >> 0xe);
    psVar23[1] = -(short)(iVar21 + iVar16 + 0x2000 >> 0xe);
    psVar23[6] = (short)(iVar27 + iVar25 + 0x2000 >> 0xe);
    psVar23[5] = -(short)((iVar12 - iVar17) * 0x2d41 + 0x2000 >> 0xe);
    *psVar23 = (short)iVar15 + (short)iVar10;
    psVar23[7] = -((short)iVar14 + (short)iVar13);
    psVar23[3] = -(short)((iVar18 + iVar11) * 0x2d41 + 0x2000 >> 0xe);
    psVar23[4] = (short)((iVar18 - iVar11) * 0x2d41 + 0x2000 >> 0xe);
    psVar23 = psVar23 + 8;
    local_d8 = (byte *)psVar1;
  } while ((short *)((int)param_3 + 0xe) != psVar1);
  memset(param_3,0,0x80);
  pbVar26 = (byte *)(param_1 + -1);
  local_c0 = (byte *)(param_1 + param_2 * 7);
  local_c4 = local_c0 + -param_2;
  local_c8 = local_c4 + -param_2;
  local_cc = local_c8 + -param_2;
  local_d0 = local_cc + -param_2;
  psVar23 = asStack_a8;
  local_d8 = local_d0 + -param_2 + -param_2;
  local_d4 = local_d0 + -param_2;
  do {
    while( true ) {
      pbVar26 = pbVar26 + 1;
      iVar11 = psVar23[8] * 0xc7c + psVar23[0x38] * -0x3ec5 + 0x2000 >> 0xe;
      iVar13 = psVar23[8] * 0x3ec5 + psVar23[0x38] * 0xc7c + 0x2000 >> 0xe;
      iVar10 = psVar23[0x28] * 0x3537 + psVar23[0x18] * -0x238e + 0x2000 >> 0xe;
      iVar15 = psVar23[0x28] * 0x238e + psVar23[0x18] * 0x3537 + 0x2000 >> 0xe;
      iVar17 = iVar11 - iVar10;
      iVar12 = iVar13 - iVar15;
      sVar9 = (short)iVar15 + (short)iVar13;
      sVar6 = (short)(((int)*psVar23 + (int)psVar23[0x20]) * 0x2d41 + 0x2000 >> 0xe);
      sVar2 = (short)(psVar23[0x10] * 0x3b21 + psVar23[0x30] * 0x187e + 0x2000 >> 0xe);
      sVar8 = sVar6 + sVar2;
      sVar6 = sVar6 - sVar2;
      sVar7 = (short)iVar10 + (short)iVar11;
      sVar5 = (short)(((int)*psVar23 - (int)psVar23[0x20]) * 0x2d41 + 0x2000 >> 0xe);
      sVar2 = (short)(psVar23[0x10] * 0x187e + psVar23[0x30] * -0x3b21 + 0x2000 >> 0xe);
      sVar3 = sVar5 + sVar2;
      sVar5 = sVar5 - sVar2;
      uVar22 = (uint)*pbVar26 + ((short)(sVar8 + sVar9) + 0x10 >> 5);
      sVar2 = (short)(((iVar17 + iVar12) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      sVar4 = (short)(((iVar12 - iVar17) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      bVar28 = (uVar22 & 0xffffff00) != 0;
      if (bVar28) {
        uVar22 = -uVar22;
      }
      if (bVar28) {
        uVar22 = (int)uVar22 >> 0x1f;
      }
      *pbVar26 = (byte)uVar22;
      uVar22 = (uint)*local_d8 + ((short)(sVar2 + sVar3) + 0x10 >> 5);
      bVar28 = (uVar22 & 0xffffff00) != 0;
      if (bVar28) {
        uVar22 = -uVar22;
      }
      if (bVar28) {
        uVar22 = (int)uVar22 >> 0x1f;
      }
      *local_d8 = (byte)uVar22;
      uVar22 = (uint)*local_d4 + ((short)(sVar4 + sVar5) + 0x10 >> 5);
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      *local_d4 = (byte)uVar22;
      uVar22 = (uint)*local_d0 + ((short)(sVar7 + sVar6) + 0x10 >> 5);
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      *local_d0 = (byte)uVar22;
      uVar22 = (uint)*local_cc + ((short)(sVar6 - sVar7) + 0x10 >> 5);
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      *local_cc = (byte)uVar22;
      uVar22 = (uint)*local_c8 + ((short)(sVar5 - sVar4) + 0x10 >> 5);
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      *local_c8 = (byte)uVar22;
      uVar22 = (uint)*local_c4 + ((short)(sVar3 - sVar2) + 0x10 >> 5);
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      *local_c4 = (byte)uVar22;
      uVar22 = (uint)*local_c0 + ((short)(sVar8 - sVar9) + 0x10 >> 5);
      if ((uVar22 & 0xffffff00) != 0) break;
      *local_c0 = (byte)uVar22;
      psVar23 = psVar23 + 1;
      local_d8 = local_d8 + 1;
      local_d4 = local_d4 + 1;
      local_d0 = local_d0 + 1;
      local_cc = local_cc + 1;
      local_c8 = local_c8 + 1;
      local_c4 = local_c4 + 1;
      local_c0 = local_c0 + 1;
      if ((byte *)(param_1 + 7) == pbVar26) {
        return;
      }
    }
    *local_c0 = (byte)((int)-uVar22 >> 0x1f);
    psVar23 = psVar23 + 1;
    local_d8 = local_d8 + 1;
    local_d4 = local_d4 + 1;
    local_d0 = local_d0 + 1;
    local_cc = local_cc + 1;
    local_c8 = local_c8 + 1;
    local_c4 = local_c4 + 1;
    local_c0 = local_c0 + 1;
  } while ((byte *)(param_1 + 7) != pbVar26);
  return;
}
