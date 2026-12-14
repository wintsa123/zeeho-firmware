// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a60、DAT_00448a64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d8f1c
// 地址：0x1d8f1c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d8f1c(ushort *param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8)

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
  short *psVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  ushort *puVar21;
  int iVar22;
  ushort *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  undefined1 *puVar27;
  int iVar28;
  int iVar29;
  undefined2 *puVar30;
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

  local_23dc = (ushort *)(param_3 + (param_4 >> 1) * -6);
  iVar18 = (param_6 + -1) * 0x10;
  if ((-7 < param_5) && (0 < param_8)) {
    iVar12 = (int)(char)(&DAT_00448a60)[iVar18];
    iVar26 = (int)(char)(&DAT_00448a64)[iVar18];
    iVar28 = (int)(char)(&DAT_00448a65)[iVar18];
    iVar13 = (int)(char)(&DAT_00448a61)[iVar18];
    iVar19 = (int)(char)(&DAT_00448a66)[iVar18];
    iVar25 = (int)(char)(&DAT_00448a67)[iVar18];
    local_23d8 = local_23a8;
    iVar14 = (int)(char)(&DAT_00448a62)[iVar18];
    local_23c4 = 0;
    iVar18 = (int)(char)(&DAT_00448a63)[iVar18];
    do {
      if (param_8 < 4) {
        iVar29 = 0;
      }
      else {
        iVar29 = 0;
        local_23d4 = (uint)local_23dc[1];
        uVar24 = (uint)local_23dc[2];
        uVar8 = (uint)local_23dc[-2];
        local_23d0 = local_23d8;
        local_23cc = (uint)local_23dc[3];
        local_23c8 = (uint)local_23dc[-1];
        puVar23 = local_23dc;
        local_23e4 = (uint)local_23dc[-3];
        do {
          uVar15 = (uint)*puVar23;
          iVar11 = uVar8 * iVar13;
          iVar9 = uVar8 * iVar12;
          iVar22 = local_23c8 * iVar13;
          iVar10 = local_23c8 * iVar12;
          uVar8 = (uint)puVar23[1];
          iVar1 = local_23c8 * iVar14;
          local_23c8 = (uint)puVar23[2];
          iVar2 = local_23cc * iVar26;
          iVar3 = uVar24 * iVar26;
          iVar4 = iVar26 * local_23d4;
          local_23d4 = (uint)puVar23[4];
          iVar5 = local_23cc * iVar28;
          iVar6 = uVar24 * iVar28;
          uVar24 = (uint)puVar23[5];
          iVar7 = local_23cc * iVar19;
          local_23cc = (uint)puVar23[6];
          local_23d0[1] =
               (short)((int)(uVar24 * iVar25 +
                            local_23d4 * iVar19 +
                            iVar5 + iVar3 + uVar8 * iVar18 + uVar15 * iVar14 + iVar22 + iVar9) >> 1)
          ;
          iVar22 = iVar29 + 4;
          iVar29 = iVar29 + 3;
          local_23d0[2] =
               (short)((int)(iVar25 * local_23cc +
                            uVar24 * iVar19 +
                            local_23d4 * iVar28 +
                            iVar2 + iVar18 * local_23c8 + uVar8 * iVar14 + uVar15 * iVar13 + iVar10)
                      >> 1);
          *local_23d0 = (short)((int)(local_23d4 * iVar25 +
                                     iVar7 + iVar6 + iVar4 + uVar15 * iVar18 +
                                                             iVar1 + iVar12 * local_23e4 + iVar11)
                               >> 1);
          puVar23 = puVar23 + 3;
          local_23e4 = uVar15;
          local_23d0 = local_23d0 + 3;
        } while (iVar22 < param_8 + -2);
      }
      puVar23 = local_23dc + iVar29;
      puVar30 = local_23d8 + iVar29;
      do {
        iVar29 = iVar29 + 1;
        *puVar30 = (short)((int)(iVar25 * (uint)puVar23[4] +
                                iVar19 * (uint)puVar23[3] +
                                iVar28 * (uint)puVar23[2] +
                                iVar26 * (uint)puVar23[1] +
                                iVar18 * (uint)*puVar23 +
                                iVar14 * (uint)puVar23[-1] +
                                iVar13 * (uint)puVar23[-2] + iVar12 * (uint)puVar23[-3]) >> 1);
        puVar23 = puVar23 + 1;
        puVar30 = puVar30 + 1;
      } while (iVar29 < param_8);
      local_23dc = (ushort *)((int)local_23dc + (param_4 & 0xfffffffe));
      local_23c4 = local_23c4 + 1;
      local_23d8 = local_23d8 + 0x40;
    } while (local_23c4 != param_5 + 7);
  }
  iVar18 = (param_7 + -1) * 0x10;
  if ((0 < param_5) && (param_2 = param_2 & 0xfffffffe, 0 < param_8)) {
    puVar27 = local_2228;
    iVar12 = 0;
    puVar23 = param_1 + param_8;
LAB_001d9182:
    do {
      psVar16 = (short *)(puVar27 + -0x182);
      puVar20 = param_1;
      do {
        while( true ) {
          psVar17 = psVar16 + 1;
          uVar8 = ((int)psVar16[0x1c1] * (int)(short)(char)(&DAT_00448a67)[iVar18] +
                   (int)psVar16[0x181] * (int)(short)(char)(&DAT_00448a66)[iVar18] +
                   (int)psVar16[0x141] * (int)(short)(char)(&DAT_00448a65)[iVar18] +
                   (int)psVar16[0x101] * (int)(short)(char)(&DAT_00448a64)[iVar18] +
                   (int)psVar16[0xc1] * (int)(short)(char)(&DAT_00448a63)[iVar18] +
                   (int)psVar16[0x81] * (int)(short)(char)(&DAT_00448a62)[iVar18] +
                   (int)*psVar17 * (int)(short)(char)(&DAT_00448a60)[iVar18] +
                   (int)(short)(char)(&DAT_00448a61)[iVar18] * (int)psVar16[0x41] >> 6) + 0x10 >> 5;
          psVar16 = psVar17;
          if ((uVar8 & 0xfffffe00) == 0) break;
          puVar21 = puVar20 + 1;
          *puVar20 = (ushort)((int)-uVar8 >> 0x1f) & 0x1ff;
          puVar20 = puVar21;
          if (puVar23 == puVar21) {
            iVar12 = iVar12 + 1;
            puVar27 = puVar27 + 0x80;
            param_1 = (ushort *)((int)param_1 + param_2);
            puVar23 = (ushort *)((int)puVar23 + param_2);
            if (param_5 == iVar12) {
              return;
            }
            goto LAB_001d9182;
          }
        }
        puVar21 = puVar20 + 1;
        *puVar20 = (ushort)uVar8;
        puVar20 = puVar21;
      } while (puVar23 != puVar21);
      iVar12 = iVar12 + 1;
      puVar27 = puVar27 + 0x80;
      param_1 = (ushort *)((int)param_1 + param_2);
      puVar23 = (ushort *)((int)puVar23 + param_2);
    } while (param_5 != iVar12);
  }
  return;
}
