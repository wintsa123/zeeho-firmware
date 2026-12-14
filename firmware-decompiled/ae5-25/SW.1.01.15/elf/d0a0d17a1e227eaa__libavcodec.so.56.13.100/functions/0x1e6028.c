// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a60、DAT_00448a64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e6028
// 地址：0x1e6028
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e6028(undefined2 *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7)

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
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  uint uVar23;
  undefined2 *puVar24;
  int iVar25;
  int iVar26;
  undefined1 *puVar27;
  int iVar28;
  int iVar29;
  uint local_23e4;
  ushort *local_23dc;
  undefined2 *local_23d8;
  uint local_23d4;
  undefined2 *local_23d0;
  uint local_23cc;
  uint local_23c8;
  int local_23c4;
  undefined2 local_23a8 [192];
  undefined1 local_2228 [8708];

  local_23dc = (ushort *)(param_2 + (param_3 >> 1) * -6);
  iVar18 = (param_5 + -1) * 0x10;
  if ((-7 < param_4) && (0 < param_7)) {
    iVar11 = (int)(char)(&DAT_00448a60)[iVar18];
    iVar25 = (int)(char)(&DAT_00448a64)[iVar18];
    iVar28 = (int)(char)(&DAT_00448a65)[iVar18];
    iVar12 = (int)(char)(&DAT_00448a61)[iVar18];
    iVar19 = (int)(char)(&DAT_00448a66)[iVar18];
    iVar26 = (int)(char)(&DAT_00448a67)[iVar18];
    local_23d8 = local_23a8;
    iVar13 = (int)(char)(&DAT_00448a62)[iVar18];
    local_23c4 = 0;
    iVar18 = (int)(char)(&DAT_00448a63)[iVar18];
    do {
      if (param_7 < 4) {
        iVar29 = 0;
      }
      else {
        iVar29 = 0;
        local_23d4 = (uint)local_23dc[1];
        uVar23 = (uint)local_23dc[2];
        uVar8 = (uint)local_23dc[-2];
        local_23d0 = local_23d8;
        local_23cc = (uint)local_23dc[3];
        local_23c8 = (uint)local_23dc[-1];
        puVar16 = local_23dc;
        local_23e4 = (uint)local_23dc[-3];
        do {
          uVar15 = (uint)*puVar16;
          iVar14 = uVar8 * iVar12;
          iVar9 = uVar8 * iVar11;
          iVar20 = local_23c8 * iVar12;
          iVar10 = local_23c8 * iVar11;
          uVar8 = (uint)puVar16[1];
          iVar1 = local_23c8 * iVar13;
          local_23c8 = (uint)puVar16[2];
          iVar2 = local_23cc * iVar25;
          iVar3 = uVar23 * iVar25;
          iVar4 = iVar25 * local_23d4;
          local_23d4 = (uint)puVar16[4];
          iVar5 = local_23cc * iVar28;
          iVar6 = uVar23 * iVar28;
          uVar23 = (uint)puVar16[5];
          iVar7 = local_23cc * iVar19;
          local_23cc = (uint)puVar16[6];
          local_23d0[1] =
               (short)((int)(uVar23 * iVar26 +
                            local_23d4 * iVar19 +
                            iVar5 + iVar3 + uVar8 * iVar18 + uVar15 * iVar13 + iVar20 + iVar9) >> 4)
          ;
          iVar20 = iVar29 + 4;
          iVar29 = iVar29 + 3;
          local_23d0[2] =
               (short)((int)(iVar26 * local_23cc +
                            uVar23 * iVar19 +
                            local_23d4 * iVar28 +
                            iVar2 + iVar18 * local_23c8 + uVar8 * iVar13 + uVar15 * iVar12 + iVar10)
                      >> 4);
          *local_23d0 = (short)((int)(local_23d4 * iVar26 +
                                     iVar7 + iVar6 + iVar4 + uVar15 * iVar18 +
                                                             iVar1 + iVar11 * local_23e4 + iVar14)
                               >> 4);
          puVar16 = puVar16 + 3;
          local_23e4 = uVar15;
          local_23d0 = local_23d0 + 3;
        } while (iVar20 < param_7 + -2);
      }
      puVar16 = local_23dc + iVar29;
      puVar24 = local_23d8 + iVar29;
      do {
        iVar29 = iVar29 + 1;
        *puVar24 = (short)((int)(iVar26 * (uint)puVar16[4] +
                                iVar19 * (uint)puVar16[3] +
                                iVar28 * (uint)puVar16[2] +
                                iVar25 * (uint)puVar16[1] +
                                iVar18 * (uint)*puVar16 +
                                iVar13 * (uint)puVar16[-1] +
                                iVar12 * (uint)puVar16[-2] + iVar11 * (uint)puVar16[-3]) >> 4);
        puVar16 = puVar16 + 1;
        puVar24 = puVar24 + 1;
      } while (iVar29 < param_7);
      local_23dc = (ushort *)((int)local_23dc + (param_3 & 0xfffffffe));
      local_23c4 = local_23c4 + 1;
      local_23d8 = local_23d8 + 0x40;
    } while (local_23c4 != param_4 + 7);
  }
  iVar18 = (param_6 + -1) * 0x10;
  if ((0 < param_4) && (0 < param_7)) {
    puVar27 = local_2228;
    iVar11 = 0;
    puVar24 = param_1 + param_7;
    do {
      psVar17 = (short *)(puVar27 + -0x182);
      puVar21 = param_1;
      do {
        puVar22 = puVar21 + 1;
        *puVar21 = (short)((int)psVar17[0x1c1] * (int)(short)(char)(&DAT_00448a67)[iVar18] +
                           (int)psVar17[0x181] * (int)(short)(char)(&DAT_00448a66)[iVar18] +
                           (int)psVar17[0x141] * (int)(short)(char)(&DAT_00448a65)[iVar18] +
                           (int)psVar17[0x101] * (int)(short)(char)(&DAT_00448a64)[iVar18] +
                           (int)psVar17[0xc1] * (int)(short)(char)(&DAT_00448a63)[iVar18] +
                           (int)psVar17[0x81] * (int)(short)(char)(&DAT_00448a62)[iVar18] +
                           (int)psVar17[1] * (int)(short)(char)(&DAT_00448a60)[iVar18] +
                           (int)(short)(char)(&DAT_00448a61)[iVar18] * (int)psVar17[0x41] >> 6);
        psVar17 = psVar17 + 1;
        puVar21 = puVar22;
      } while (puVar24 != puVar22);
      iVar11 = iVar11 + 1;
      puVar27 = puVar27 + 0x80;
      param_1 = param_1 + 0x40;
      puVar24 = puVar24 + 0x40;
    } while (param_4 != iVar11);
  }
  return;
}
