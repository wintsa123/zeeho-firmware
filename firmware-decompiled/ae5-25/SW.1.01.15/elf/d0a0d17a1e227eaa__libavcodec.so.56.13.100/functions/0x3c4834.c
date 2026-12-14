// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c4834
// 地址：0x3c4834
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c4834(int param_1,int param_2,void *param_3)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  int iVar21;
  int iVar22;
  short *psVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  bool bVar29;
  byte *local_dc;
  byte *local_d8;
  byte *local_d4;
  byte *local_d0;
  byte *local_cc;
  byte *local_c8;
  byte *local_c4;
  byte *local_bc;
  short *local_b8;
  short asStack_a8 [66];

  psVar20 = asStack_a8;
  psVar23 = (short *)((int)param_3 + -2);
  do {
    psVar2 = psVar23 + 1;
    iVar1 = psVar23[9] * 0x3ec5 + psVar23[0x39] * 0xc7c + 0x2000 >> 0xe;
    iVar17 = psVar23[0x29] * 0x3537 + psVar23[0x19] * -0x238e + 0x2000 >> 0xe;
    iVar11 = psVar23[9] * 0xc7c + psVar23[0x39] * -0x3ec5 + 0x2000 >> 0xe;
    iVar13 = psVar23[0x29] * 0x238e + psVar23[0x19] * 0x3537 + 0x2000 >> 0xe;
    iVar25 = iVar11 - iVar17;
    sVar9 = (short)iVar11 + (short)iVar17;
    iVar11 = iVar1 - iVar13;
    sVar7 = (short)iVar13 + (short)iVar1;
    sVar10 = (short)(((int)psVar23[0x21] + (int)*psVar2) * 0x2d41 + 0x2000 >> 0xe);
    sVar5 = (short)(psVar23[0x11] * 0x3b21 + psVar23[0x31] * 0x187e + 0x2000 >> 0xe);
    sVar8 = sVar10 + sVar5;
    sVar6 = (short)(((int)*psVar2 - (int)psVar23[0x21]) * 0x2d41 + 0x2000 >> 0xe);
    sVar3 = (short)(psVar23[0x11] * 0x187e + psVar23[0x31] * -0x3b21 + 0x2000 >> 0xe);
    sVar4 = sVar6 + sVar3;
    sVar10 = sVar10 - sVar5;
    sVar6 = sVar6 - sVar3;
    sVar3 = (short)(((iVar25 + iVar11) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    psVar20[1] = sVar3 + sVar4;
    sVar5 = (short)(((iVar11 - iVar25) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    psVar20[2] = sVar5 + sVar6;
    *psVar20 = sVar7 + sVar8;
    psVar20[3] = sVar9 + sVar10;
    psVar20[6] = sVar4 - sVar3;
    psVar20[5] = sVar6 - sVar5;
    psVar20[7] = sVar8 - sVar7;
    psVar20[4] = sVar10 - sVar9;
    psVar20 = psVar20 + 8;
    psVar23 = psVar2;
  } while ((short *)((int)param_3 + 0xe) != psVar2);
  memset(param_3,0,0x80);
  local_bc = (byte *)(param_1 + param_2 * 7);
  local_c4 = local_bc + -param_2;
  local_c8 = local_c4 + -param_2;
  local_cc = local_c8 + -param_2;
  local_d0 = local_cc + -param_2;
  local_dc = (byte *)(param_1 + -1);
  local_d8 = local_d0 + -param_2 + -param_2;
  local_d4 = local_d0 + -param_2;
  local_b8 = asStack_a8;
  do {
    while( true ) {
      iVar21 = local_b8[0x28] * 0x3871 + local_b8[0x10] * 0x1e2b;
      iVar14 = local_b8[8] * 0x1294 + local_b8[0x30] * 0x3d3f;
      iVar18 = local_b8[0x28] * 0x1e2b + local_b8[0x10] * -0x3871;
      iVar19 = local_b8[0x18] * 0x3179 + local_b8[0x20] * -0x289a;
      iVar12 = local_b8[8] * 0x3d3f + local_b8[0x30] * -0x1294;
      iVar27 = local_b8[0x38] * 0x646 + *local_b8 * -0x3fb1;
      iVar25 = local_b8[0x18] * 0x289a + local_b8[0x20] * 0x3179;
      iVar16 = local_b8[0x38] * 0x3fb1 + *local_b8 * 0x646;
      iVar1 = (iVar21 - iVar14) + 0x2000 >> 0xe;
      iVar11 = (iVar27 - iVar19) + 0x2000 >> 0xe;
      iVar13 = (iVar18 - iVar12) + 0x2000 >> 0xe;
      iVar17 = (iVar16 - iVar25) + 0x2000 >> 0xe;
      iVar24 = iVar17 * 0x3b21 + iVar11 * 0x187e;
      iVar22 = iVar13 * 0x3b21 + iVar1 * -0x187e;
      iVar26 = iVar13 * 0x187e + iVar1 * 0x3b21;
      iVar28 = iVar17 * 0x187e + iVar11 * -0x3b21;
      iVar1 = iVar16 + iVar25 + 0x2000 >> 0xe;
      iVar17 = iVar14 + iVar21 + 0x2000 >> 0xe;
      iVar12 = iVar18 + iVar12 + 0x2000 >> 0xe;
      iVar14 = iVar19 + iVar27 + 0x2000 >> 0xe;
      iVar13 = iVar1 - iVar17;
      iVar16 = iVar14 - iVar12;
      iVar11 = (iVar24 - iVar22) + 0x2000 >> 0xe;
      iVar25 = (iVar28 - iVar26) + 0x2000 >> 0xe;
      local_dc = local_dc + 1;
      uVar15 = (uint)*local_dc + ((short)((short)iVar17 + (short)iVar1) + 0x10 >> 5);
      bVar29 = (uVar15 & 0xffffff00) != 0;
      if (bVar29) {
        uVar15 = -uVar15;
      }
      if (bVar29) {
        uVar15 = (int)uVar15 >> 0x1f;
      }
      *local_dc = (byte)uVar15;
      uVar15 = (uint)*local_d8 + ((short)-(short)(iVar24 + iVar22 + 0x2000 >> 0xe) + 0x10 >> 5);
      bVar29 = (uVar15 & 0xffffff00) != 0;
      if (bVar29) {
        uVar15 = -uVar15;
      }
      if (bVar29) {
        uVar15 = (int)uVar15 >> 0x1f;
      }
      *local_d8 = (byte)uVar15;
      uVar15 = (uint)*local_d4 + ((((iVar11 + iVar25) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x10 >> 5);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      *local_d4 = (byte)uVar15;
      uVar15 = (uint)*local_d0 +
               ((short)-(short)((iVar13 + iVar16) * 0x2d41 + 0x2000 >> 0xe) + 0x10 >> 5);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      *local_d0 = (byte)uVar15;
      uVar15 = (uint)*local_cc + ((((iVar13 - iVar16) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x10 >> 5);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      *local_cc = (byte)uVar15;
      uVar15 = (uint)*local_c8 +
               ((short)-(short)((iVar11 - iVar25) * 0x2d41 + 0x2000 >> 0xe) + 0x10 >> 5);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      *local_c8 = (byte)uVar15;
      uVar15 = (uint)*local_c4 + (((iVar26 + iVar28 + 0x2000) * 4 >> 0x10) + 0x10 >> 5);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      *local_c4 = (byte)uVar15;
      uVar15 = (uint)*local_bc + ((short)-((short)iVar12 + (short)iVar14) + 0x10 >> 5);
      if ((uVar15 & 0xffffff00) != 0) break;
      *local_bc = (byte)uVar15;
      local_d8 = local_d8 + 1;
      local_d4 = local_d4 + 1;
      local_d0 = local_d0 + 1;
      local_cc = local_cc + 1;
      local_c8 = local_c8 + 1;
      local_c4 = local_c4 + 1;
      local_bc = local_bc + 1;
      local_b8 = local_b8 + 1;
      if ((byte *)(param_1 + 7) == local_dc) {
        return;
      }
    }
    *local_bc = (byte)((int)-uVar15 >> 0x1f);
    local_d8 = local_d8 + 1;
    local_d4 = local_d4 + 1;
    local_d0 = local_d0 + 1;
    local_cc = local_cc + 1;
    local_c8 = local_c8 + 1;
    local_c4 = local_c4 + 1;
    local_bc = local_bc + 1;
    local_b8 = local_b8 + 1;
  } while ((byte *)(param_1 + 7) != local_dc);
  return;
}
