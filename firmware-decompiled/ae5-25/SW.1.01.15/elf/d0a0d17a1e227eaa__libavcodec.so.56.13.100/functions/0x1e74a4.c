// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a60、DAT_00448a64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e74a4
// 地址：0x1e74a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e74a4(ushort *param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  ushort *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined2 *puVar29;
  undefined1 *puVar30;
  uint local_23ec;
  ushort *local_23e4;
  undefined2 *local_23e0;
  ushort *local_23dc;
  uint local_23d8;
  undefined2 *local_23d4;
  uint local_23d0;
  uint local_23cc;
  int local_23c8;
  undefined2 local_23a8 [192];
  undefined1 local_2228 [8708];

  local_23e4 = (ushort *)(param_3 + (param_4 >> 1) * -6);
  iVar20 = (param_9 + -1) * 0x10;
  if ((-7 < param_5) && (0 < param_11)) {
    iVar16 = (int)(char)(&DAT_00448a60)[iVar20];
    iVar25 = (int)(char)(&DAT_00448a64)[iVar20];
    iVar27 = (int)(char)(&DAT_00448a65)[iVar20];
    iVar17 = (int)(char)(&DAT_00448a61)[iVar20];
    iVar21 = (int)(char)(&DAT_00448a66)[iVar20];
    iVar26 = (int)(char)(&DAT_00448a67)[iVar20];
    local_23e0 = local_23a8;
    iVar18 = (int)(char)(&DAT_00448a62)[iVar20];
    local_23c8 = 0;
    iVar20 = (int)(char)(&DAT_00448a63)[iVar20];
    do {
      if (param_11 < 4) {
        iVar28 = 0;
      }
      else {
        iVar28 = 0;
        local_23d8 = (uint)local_23e4[1];
        uVar24 = (uint)local_23e4[2];
        uVar8 = (uint)local_23e4[-2];
        local_23d4 = local_23e0;
        local_23d0 = (uint)local_23e4[3];
        local_23cc = (uint)local_23e4[-1];
        puVar23 = local_23e4;
        local_23ec = (uint)local_23e4[-3];
        do {
          uVar19 = (uint)*puVar23;
          iVar13 = uVar8 * iVar17;
          iVar9 = uVar8 * iVar16;
          iVar22 = local_23cc * iVar17;
          iVar12 = local_23cc * iVar16;
          uVar8 = (uint)puVar23[1];
          iVar1 = local_23cc * iVar18;
          local_23cc = (uint)puVar23[2];
          iVar2 = local_23d0 * iVar25;
          iVar3 = uVar24 * iVar25;
          iVar4 = iVar25 * local_23d8;
          local_23d8 = (uint)puVar23[4];
          iVar5 = local_23d0 * iVar27;
          iVar6 = uVar24 * iVar27;
          uVar24 = (uint)puVar23[5];
          iVar7 = local_23d0 * iVar21;
          local_23d0 = (uint)puVar23[6];
          local_23d4[1] =
               (short)((int)(uVar24 * iVar26 +
                            local_23d8 * iVar21 +
                            iVar5 + iVar3 + uVar8 * iVar20 + uVar19 * iVar18 + iVar22 + iVar9) >> 4)
          ;
          iVar22 = iVar28 + 4;
          iVar28 = iVar28 + 3;
          local_23d4[2] =
               (short)((int)(iVar26 * local_23d0 +
                            uVar24 * iVar21 +
                            local_23d8 * iVar27 +
                            iVar2 + iVar20 * local_23cc + uVar8 * iVar18 + uVar19 * iVar17 + iVar12)
                      >> 4);
          *local_23d4 = (short)((int)(local_23d8 * iVar26 +
                                     iVar7 + iVar6 + iVar4 + uVar19 * iVar20 +
                                                             iVar1 + iVar16 * local_23ec + iVar13)
                               >> 4);
          puVar23 = puVar23 + 3;
          local_23ec = uVar19;
          local_23d4 = local_23d4 + 3;
        } while (iVar22 < param_11 + -2);
      }
      puVar23 = local_23e4 + iVar28;
      puVar29 = local_23e0 + iVar28;
      do {
        iVar28 = iVar28 + 1;
        *puVar29 = (short)((int)(iVar26 * (uint)puVar23[4] +
                                iVar21 * (uint)puVar23[3] +
                                iVar27 * (uint)puVar23[2] +
                                iVar25 * (uint)puVar23[1] +
                                iVar20 * (uint)*puVar23 +
                                iVar18 * (uint)puVar23[-1] +
                                iVar17 * (uint)puVar23[-2] + iVar16 * (uint)puVar23[-3]) >> 4);
        puVar23 = puVar23 + 1;
        puVar29 = puVar29 + 1;
      } while (iVar28 < param_11);
      local_23e4 = (ushort *)((int)local_23e4 + (param_4 & 0xfffffffe));
      local_23c8 = local_23c8 + 1;
      local_23e0 = local_23e0 + 0x40;
    } while (local_23c8 != param_5 + 7);
  }
  iVar20 = (param_10 + -1) * 0x10;
  if ((0 < param_5) && (0 < param_11)) {
    puVar30 = local_2228;
    iVar16 = 0;
    puVar23 = param_1 + param_11;
    local_23dc = param_1;
    do {
      puVar10 = local_23dc;
      psVar14 = (short *)(puVar30 + -0x182);
      do {
        while( true ) {
          psVar15 = psVar14 + 1;
          uVar8 = (param_7 * ((int)psVar14[0x1c1] * (int)(short)(char)(&DAT_00448a67)[iVar20] +
                              (int)psVar14[0x181] * (int)(short)(char)(&DAT_00448a66)[iVar20] +
                              (int)psVar14[0x141] * (int)(short)(char)(&DAT_00448a65)[iVar20] +
                              (int)psVar14[0x101] * (int)(short)(char)(&DAT_00448a64)[iVar20] +
                              (int)psVar14[0xc1] * (int)(short)(char)(&DAT_00448a63)[iVar20] +
                              (int)psVar14[0x81] * (int)(short)(char)(&DAT_00448a62)[iVar20] +
                              (int)*psVar15 * (int)(short)(char)(&DAT_00448a60)[iVar20] +
                              (int)(short)(char)(&DAT_00448a61)[iVar20] * (int)psVar14[0x41] >> 6) +
                   (1 << (param_6 + 1U & 0xff)) >> (param_6 + 2U & 0xff)) + param_8 * 0x10;
          psVar14 = psVar15;
          if ((uVar8 & 0xfffff000) == 0) break;
          puVar11 = puVar10 + 1;
          *puVar10 = (ushort)((int)-uVar8 >> 0x1f) & 0xfff;
          puVar10 = puVar11;
          if (puVar23 == puVar11) goto LAB_001e77c0;
        }
        puVar11 = puVar10 + 1;
        *puVar10 = (ushort)uVar8;
        puVar10 = puVar11;
      } while (puVar23 != puVar11);
LAB_001e77c0:
      puVar30 = puVar30 + 0x80;
      puVar23 = (ushort *)((int)puVar23 + (param_2 & 0xfffffffe));
      local_23dc = (ushort *)((int)local_23dc + (param_2 & 0xfffffffe));
      iVar16 = iVar16 + 1;
    } while (param_5 != iVar16);
  }
  return;
}
