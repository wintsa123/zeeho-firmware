// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c4308
// 地址：0x3c4308
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c4308(int param_1,int param_2,void *param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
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

  psVar13 = asStack_a8;
  local_dc = (byte *)((int)param_3 + -2);
  do {
    psVar2 = (short *)((int)local_dc + 2);
    iVar14 = *(short *)((int)local_dc + 0x52) * 0x3871 + *(short *)((int)local_dc + 0x22) * 0x1e2b;
    iVar7 = *(short *)((int)local_dc + 0x12) * 0x1294 + *(short *)((int)local_dc + 0x62) * 0x3d3f;
    iVar12 = *(short *)((int)local_dc + 0x32) * 0x3179 + *(short *)((int)local_dc + 0x42) * -0x289a;
    iVar11 = *(short *)((int)local_dc + 0x52) * 0x1e2b + *(short *)((int)local_dc + 0x22) * -0x3871;
    iVar5 = *(short *)((int)local_dc + 0x12) * 0x3d3f + *(short *)((int)local_dc + 0x62) * -0x1294;
    iVar17 = *(short *)((int)local_dc + 0x72) * 0x646 + *psVar2 * -0x3fb1;
    iVar3 = *(short *)((int)local_dc + 0x32) * 0x289a + *(short *)((int)local_dc + 0x42) * 0x3179;
    iVar10 = *(short *)((int)local_dc + 0x72) * 0x3fb1 + *psVar2 * 0x646;
    iVar1 = (iVar14 - iVar7) + 0x2000 >> 0xe;
    iVar4 = (iVar17 - iVar12) + 0x2000 >> 0xe;
    iVar8 = (iVar10 - iVar3) + 0x2000 >> 0xe;
    iVar6 = (iVar11 - iVar5) + 0x2000 >> 0xe;
    iVar15 = iVar6 * 0x3b21 + iVar1 * -0x187e;
    iVar16 = iVar6 * 0x187e + iVar1 * 0x3b21;
    iVar18 = iVar8 * 0x187e + iVar4 * -0x3b21;
    iVar6 = iVar5 + iVar11 + 0x2000 >> 0xe;
    iVar5 = iVar8 * 0x3b21 + iVar4 * 0x187e;
    iVar8 = iVar7 + iVar14 + 0x2000 >> 0xe;
    iVar4 = iVar3 + iVar10 + 0x2000 >> 0xe;
    iVar7 = iVar12 + iVar17 + 0x2000 >> 0xe;
    iVar10 = iVar4 - iVar8;
    iVar11 = iVar7 - iVar6;
    iVar3 = (iVar18 - iVar16) + 0x2000 >> 0xe;
    iVar1 = (iVar5 - iVar15) + 0x2000 >> 0xe;
    psVar13[1] = -(short)(iVar5 + iVar15 + 0x2000 >> 0xe);
    psVar13[6] = (short)(iVar16 + iVar18 + 0x2000 >> 0xe);
    psVar13[5] = -(short)((iVar1 - iVar3) * 0x2d41 + 0x2000 >> 0xe);
    psVar13[2] = (short)((iVar1 + iVar3) * 0x2d41 + 0x2000 >> 0xe);
    *psVar13 = (short)iVar8 + (short)iVar4;
    psVar13[7] = -((short)iVar7 + (short)iVar6);
    psVar13[3] = -(short)((iVar10 + iVar11) * 0x2d41 + 0x2000 >> 0xe);
    psVar13[4] = (short)((iVar10 - iVar11) * 0x2d41 + 0x2000 >> 0xe);
    psVar13 = psVar13 + 8;
    local_dc = (byte *)psVar2;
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
      iVar14 = local_b8[0x28] * 0x3871 + local_b8[0x10] * 0x1e2b;
      iVar7 = local_b8[8] * 0x1294 + local_b8[0x30] * 0x3d3f;
      iVar11 = local_b8[0x28] * 0x1e2b + local_b8[0x10] * -0x3871;
      iVar12 = local_b8[0x18] * 0x3179 + local_b8[0x20] * -0x289a;
      iVar5 = local_b8[8] * 0x3d3f + local_b8[0x30] * -0x1294;
      iVar18 = local_b8[0x38] * 0x646 + *local_b8 * -0x3fb1;
      iVar3 = local_b8[0x18] * 0x289a + local_b8[0x20] * 0x3179;
      iVar10 = local_b8[0x38] * 0x3fb1 + *local_b8 * 0x646;
      iVar1 = (iVar14 - iVar7) + 0x2000 >> 0xe;
      iVar4 = (iVar18 - iVar12) + 0x2000 >> 0xe;
      iVar8 = (iVar11 - iVar5) + 0x2000 >> 0xe;
      iVar6 = (iVar10 - iVar3) + 0x2000 >> 0xe;
      iVar16 = iVar6 * 0x3b21 + iVar4 * 0x187e;
      iVar15 = iVar8 * 0x3b21 + iVar1 * -0x187e;
      iVar17 = iVar8 * 0x187e + iVar1 * 0x3b21;
      iVar19 = iVar6 * 0x187e + iVar4 * -0x3b21;
      iVar1 = iVar10 + iVar3 + 0x2000 >> 0xe;
      iVar6 = iVar7 + iVar14 + 0x2000 >> 0xe;
      iVar5 = iVar11 + iVar5 + 0x2000 >> 0xe;
      iVar7 = iVar12 + iVar18 + 0x2000 >> 0xe;
      iVar8 = iVar1 - iVar6;
      iVar10 = iVar7 - iVar5;
      iVar4 = (iVar16 - iVar15) + 0x2000 >> 0xe;
      iVar3 = (iVar19 - iVar17) + 0x2000 >> 0xe;
      local_dc = local_dc + 1;
      uVar9 = (uint)*local_dc + ((short)((short)iVar6 + (short)iVar1) + 0x10 >> 5);
      bVar20 = (uVar9 & 0xffffff00) != 0;
      if (bVar20) {
        uVar9 = -uVar9;
      }
      if (bVar20) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      *local_dc = (byte)uVar9;
      uVar9 = (uint)*local_d8 + ((short)-(short)(iVar16 + iVar15 + 0x2000 >> 0xe) + 0x10 >> 5);
      bVar20 = (uVar9 & 0xffffff00) != 0;
      if (bVar20) {
        uVar9 = -uVar9;
      }
      if (bVar20) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      *local_d8 = (byte)uVar9;
      uVar9 = (uint)*local_d4 + ((((iVar4 + iVar3) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x10 >> 5);
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      *local_d4 = (byte)uVar9;
      uVar9 = (uint)*local_d0 +
              ((short)-(short)((iVar8 + iVar10) * 0x2d41 + 0x2000 >> 0xe) + 0x10 >> 5);
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      *local_d0 = (byte)uVar9;
      uVar9 = (uint)*local_cc + ((((iVar8 - iVar10) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x10 >> 5);
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      *local_cc = (byte)uVar9;
      uVar9 = (uint)*local_c8 +
              ((short)-(short)((iVar4 - iVar3) * 0x2d41 + 0x2000 >> 0xe) + 0x10 >> 5);
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      *local_c8 = (byte)uVar9;
      uVar9 = (uint)*local_c4 + (((iVar17 + iVar19 + 0x2000) * 4 >> 0x10) + 0x10 >> 5);
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      *local_c4 = (byte)uVar9;
      uVar9 = (uint)*local_bc + ((short)-((short)iVar5 + (short)iVar7) + 0x10 >> 5);
      if ((uVar9 & 0xffffff00) != 0) break;
      *local_bc = (byte)uVar9;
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
    *local_bc = (byte)((int)-uVar9 >> 0x1f);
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
