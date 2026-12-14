// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00270318、VectorSignedToFloat、FUN_003e7f94、VectorShiftLeft，操作全局量 DAT_004a4e8c、PTR_DAT_005b39d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00274bf8
// 地址：0x274bf8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00274bf8(int param_1)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined *puVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  byte *pbVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  undefined4 *puVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  byte *pbVar34;
  uint uVar35;
  byte *pbVar36;
  uint uVar37;
  bool bVar38;
  uint in_fpscr;
  undefined8 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  ulonglong in_d16;
  byte *local_214;
  int local_210;
  byte *local_20c;
  undefined4 *local_200;
  int local_1c0;
  int local_1bc;
  int local_1ac;
  undefined4 *local_1a4;
  undefined4 *local_19c;
  undefined4 *local_198;
  int local_184;
  byte *local_180;
  byte *local_17c;
  undefined4 *local_178;
  int local_174;
  undefined4 local_16c;
  byte local_168 [32];
  byte local_148 [32];
  byte local_128 [32];
  byte abStack_108 [32];
  byte local_e8 [196];

  iVar9 = FUN_00270318(*(int *)(param_1 + 0x14) / 1000,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x24));
  iVar12 = *(int *)(&DAT_004a4e8c + iVar9 * 4);
  puVar19 = (&PTR_DAT_005b39d0)[iVar9];
  local_1ac = iVar12;
  if (*(int *)(param_1 + 0x1c) == 1) {
    local_1ac = (*(int *)(param_1 + 0x20) + 1) * 4;
    if (iVar12 <= local_1ac) {
      local_1ac = iVar12;
    }
    if (0 < local_1ac) goto LAB_00274c54;
    iVar9 = 0;
  }
  else {
    if (iVar12 < 1) goto LAB_00274d34;
LAB_00274c54:
    iVar30 = *(int *)(param_1 + 0x18);
    pbVar24 = local_168;
    iVar9 = 0;
    pbVar34 = pbVar24 + local_1ac;
    do {
      uVar13 = (uint)(byte)puVar19[iVar9];
      if (0 < iVar30) {
        uVar20 = *(uint *)(param_1 + 0x450);
        iVar31 = *(int *)(param_1 + 0x448);
        uVar25 = *(uint *)(param_1 + 0x458);
        uVar10 = *(uint *)(iVar31 + (uVar20 >> 3));
        uVar33 = uVar20 + uVar13;
        if (uVar25 <= uVar20 + uVar13) {
          uVar33 = uVar25;
        }
        *(uint *)(param_1 + 0x450) = uVar33;
        *pbVar24 = (byte)(((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                            (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar20 & 7)) >>
                         (0x20 - uVar13 & 0xff));
        if (iVar30 != 1) {
          uVar20 = *(uint *)(iVar31 + (uVar33 >> 3));
          uVar10 = uVar33 + uVar13;
          if (uVar25 <= uVar33 + uVar13) {
            uVar10 = uVar25;
          }
          *(uint *)(param_1 + 0x450) = uVar10;
          pbVar24[0x20] =
               (byte)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8
                       | uVar20 >> 0x18) << (uVar33 & 7)) >> (0x20 - uVar13 & 0xff));
        }
      }
      pbVar24 = pbVar24 + 1;
      iVar9 = iVar9 + (1 << uVar13);
    } while (pbVar34 != pbVar24);
  }
  if (local_1ac < iVar12) {
    uVar33 = *(uint *)(param_1 + 0x458);
    iVar30 = *(int *)(param_1 + 0x448);
    uVar13 = *(uint *)(param_1 + 0x450);
    pbVar24 = local_168 + local_1ac;
    do {
      uVar10 = (uint)(byte)puVar19[iVar9];
      uVar25 = uVar13 & 7;
      uVar20 = *(uint *)(iVar30 + (uVar13 >> 3));
      uVar13 = uVar13 + uVar10;
      if (uVar33 <= uVar13) {
        uVar13 = uVar33;
      }
      iVar9 = iVar9 + (1 << uVar10);
      *(uint *)(param_1 + 0x450) = uVar13;
      bVar4 = (byte)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8
                      | uVar20 >> 0x18) << uVar25) >> (0x20 - uVar10 & 0xff));
      pbVar34 = pbVar24 + 1;
      *pbVar24 = bVar4;
      pbVar24[0x20] = bVar4;
      pbVar24 = pbVar34;
    } while (local_168 + iVar12 != pbVar34);
  }
LAB_00274d34:
  if ((0 < iVar12) && (iVar9 = *(int *)(param_1 + 0x18), 0 < iVar9)) {
    pbVar34 = local_128;
    pcVar14 = (char *)((int)&local_16c + 3);
    pbVar24 = pbVar34;
    do {
      while( true ) {
        pcVar1 = pcVar14 + 1;
        if (*pcVar1 != '\0') {
          uVar33 = *(uint *)(param_1 + 0x450);
          uVar10 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar33 >> 3));
          uVar13 = uVar33 + 2;
          if (*(uint *)(param_1 + 0x458) <= uVar33 + 2) {
            uVar13 = *(uint *)(param_1 + 0x458);
          }
          *(uint *)(param_1 + 0x450) = uVar13;
          *pbVar24 = (byte)(((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                              (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar33 & 7)) >>
                           0x1e);
        }
        if ((iVar9 != 1) && (pcVar14[0x21] != '\0')) break;
        pbVar24 = pbVar24 + 1;
        pcVar14 = pcVar1;
        if (pbVar34 + iVar12 == pbVar24) goto LAB_00274dce;
      }
      uVar10 = *(uint *)(param_1 + 0x450);
      pbVar36 = pbVar24 + 1;
      uVar33 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar10 >> 3));
      uVar13 = *(uint *)(param_1 + 0x458);
      if (uVar10 + 2 <= *(uint *)(param_1 + 0x458)) {
        uVar13 = uVar10 + 2;
      }
      *(uint *)(param_1 + 0x450) = uVar13;
      pbVar24[0x20] =
           (byte)(((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
                   uVar33 >> 0x18) << (uVar10 & 7)) >> 0x1e);
      pcVar14 = pcVar1;
      pbVar24 = pbVar36;
    } while (pbVar34 + iVar12 != pbVar36);
LAB_00274dce:
    pbVar24 = local_e8;
    pbVar36 = local_168;
    iVar30 = 0;
    do {
      iVar31 = 0;
      pbVar15 = pbVar24;
      do {
        if (pbVar36[iVar31] != 0) {
          bVar4 = pbVar34[iVar31];
          if (bVar4 == 2) {
            uVar10 = *(uint *)(param_1 + 0x450);
            uVar33 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar10 >> 3));
            uVar13 = *(uint *)(param_1 + 0x458);
            if (uVar10 + 6 <= *(uint *)(param_1 + 0x458)) {
              uVar13 = uVar10 + 6;
            }
            *(uint *)(param_1 + 0x450) = uVar13;
            bVar2 = (byte)(((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                             (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar10 & 7)) >> 0x18
                          );
            bVar4 = bVar2 >> 2;
            *pbVar15 = bVar4;
            pbVar15[1] = bVar4;
            pbVar15[2] = bVar2 >> 2;
          }
          else if (bVar4 == 3) {
            uVar33 = *(uint *)(param_1 + 0x450);
            uVar10 = *(uint *)(param_1 + 0x458);
            uVar13 = uVar33 + 6;
            if (uVar10 <= uVar33 + 6) {
              uVar13 = uVar10;
            }
            uVar25 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar33 >> 3));
            *(uint *)(param_1 + 0x450) = uVar13;
            uVar27 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar13 >> 3));
            uVar20 = uVar13 + 6;
            if (uVar10 <= uVar13 + 6) {
              uVar20 = uVar10;
            }
            *(uint *)(param_1 + 0x450) = uVar20;
            *pbVar15 = (byte)(((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 |
                                (uVar25 >> 0x10 & 0xff) << 8 | uVar25 >> 0x18) << (uVar33 & 7)) >>
                             0x1a);
            bVar4 = (byte)(((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                             (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar13 & 7)) >> 0x1a
                          );
            pbVar15[2] = bVar4;
            pbVar15[1] = bVar4;
          }
          else if (bVar4 == 1) {
            uVar33 = *(uint *)(param_1 + 0x450);
            uVar10 = *(uint *)(param_1 + 0x458);
            uVar13 = uVar33 + 6;
            if (uVar10 <= uVar33 + 6) {
              uVar13 = uVar10;
            }
            uVar25 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar33 >> 3));
            *(uint *)(param_1 + 0x450) = uVar13;
            uVar27 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar13 >> 3));
            uVar20 = uVar13 + 6;
            if (uVar10 <= uVar13 + 6) {
              uVar20 = uVar10;
            }
            *(uint *)(param_1 + 0x450) = uVar20;
            bVar4 = (byte)(((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 |
                             (uVar25 >> 0x10 & 0xff) << 8 | uVar25 >> 0x18) << (uVar33 & 7)) >> 0x1a
                          );
            *pbVar15 = bVar4;
            pbVar15[1] = bVar4;
            pbVar15[2] = (byte)(((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                                  (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar13 & 7)) >>
                               0x1a);
          }
          else {
            uVar33 = *(uint *)(param_1 + 0x450);
            uVar13 = uVar33 + 6;
            if (*(uint *)(param_1 + 0x458) <= uVar33 + 6) {
              uVar13 = *(uint *)(param_1 + 0x458);
            }
            uVar10 = uVar13 + 6;
            if (*(uint *)(param_1 + 0x458) <= uVar13 + 6) {
              uVar10 = *(uint *)(param_1 + 0x458);
            }
            uVar25 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar33 >> 3));
            *(uint *)(param_1 + 0x450) = uVar13;
            uVar35 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar13 >> 3));
            *(uint *)(param_1 + 0x450) = uVar10;
            uVar20 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar10 >> 3));
            uVar27 = *(uint *)(param_1 + 0x458);
            *pbVar15 = (byte)(((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 |
                                (uVar25 >> 0x10 & 0xff) << 8 | uVar25 >> 0x18) << (uVar33 & 7)) >>
                             0x1a);
            uVar33 = uVar10 + 6;
            if (uVar27 <= uVar10 + 6) {
              uVar33 = uVar27;
            }
            pbVar15[1] = (byte)(((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 |
                                  (uVar35 >> 0x10 & 0xff) << 8 | uVar35 >> 0x18) << (uVar13 & 7)) >>
                               0x1a);
            *(uint *)(param_1 + 0x450) = uVar33;
            pbVar15[2] = (byte)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                  (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << (uVar10 & 7)) >>
                               0x1a);
          }
        }
        iVar31 = iVar31 + 0x20;
        pbVar15 = pbVar15 + 0x60;
      } while (iVar9 * 0x20 != iVar31);
      pbVar24 = pbVar24 + 3;
      pbVar36 = pbVar36 + 1;
      iVar30 = iVar30 + 3;
      pbVar34 = pbVar34 + 1;
    } while (iVar12 * 3 != iVar30);
  }
  local_180 = local_e8;
  local_184 = 0x600;
  local_174 = 0;
  local_17c = local_180 + local_1ac * 3;
  local_16c = iVar12 * 4 + -0x80;
  local_178 = (undefined4 *)(param_1 + 0x2520);
  do {
    local_1bc = local_184 + -0x600;
    local_1c0 = 0x600 - local_184;
    local_198 = (undefined4 *)(local_16c + (int)local_178);
    local_1a4 = local_178;
    local_19c = local_178 + local_1ac + -0x20;
    do {
      if (local_1ac < 1) {
        local_210 = 0;
      }
      else {
        local_214 = local_168;
        iVar9 = *(int *)(param_1 + 0x18);
        pbVar34 = local_214 + local_1ac;
        local_200 = local_1a4 + -0x20;
        local_210 = 0;
        pbVar24 = local_180;
        do {
          bVar4 = puVar19[local_210];
          if (0 < iVar9) {
            iVar30 = 0;
            puVar11 = local_200 + 0x40;
            puVar29 = local_200 + 0x20;
            puVar22 = local_200;
            do {
              if (local_214[iVar30 * 0x20] == 0) {
                *puVar22 = 0;
                *puVar29 = 0;
                *puVar11 = 0;
              }
              else {
                uVar13 = (uint)(byte)puVar19[(uint)local_214[iVar30 * 0x20] + local_210];
                iVar31 = *(int *)(&DAT_004a4e04 + uVar13 * 4);
                if (iVar31 < 0) {
                  uVar10 = *(uint *)(param_1 + 0x450);
                  uVar6 = *(ushort *)(&DAT_00870bfc + (uint)pbVar24[iVar30 * 0x60] * 2);
                  uVar20 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar10 >> 3));
                  uVar33 = uVar10 - iVar31;
                  if (*(uint *)(param_1 + 0x458) <= uVar10 - iVar31) {
                    uVar33 = *(uint *)(param_1 + 0x458);
                  }
                  *(uint *)(param_1 + 0x450) = uVar33;
                  uVar33 = (int)(uint)uVar6 >> 2;
                  uVar10 = (uint)*(short *)(*(int *)(&DAT_005b3b74 + uVar13 * 4) +
                                           (((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                              (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) <<
                                            (uVar10 & 7)) >> (iVar31 + 0x20U & 0xff)) * 2);
                  iVar31 = *(int *)(&DAT_004a4e48 + uVar13 * 4) >> 1;
                  iVar16 = *(int *)(&DAT_004a67b8 +
                                   ((uVar6 & 3) + (*(int *)(&DAT_004a4e48 + uVar13 * 4) >> 2) * 3) *
                                   4);
                  iVar17 = iVar16 * ((uVar10 & 0xf) - iVar31);
                  if (uVar33 == 0) {
                    uVar41 = VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
                    iVar17 = iVar16 * (((int)uVar10 >> 8) - iVar31);
                    *puVar22 = uVar41;
                    uVar41 = VectorSignedToFloat(iVar16 * (((uVar10 & 0xff) >> 4) - iVar31),
                                                 (byte)(in_fpscr >> 0x16) & 3);
                    *puVar29 = uVar41;
                  }
                  else {
                    iVar21 = 1 << (uVar33 - 1 & 0xff);
                    uVar41 = VectorSignedToFloat(iVar17 + iVar21 >> (uVar33 & 0xff),
                                                 (byte)(in_fpscr >> 0x16) & 3);
                    iVar17 = iVar16 * (((int)uVar10 >> 8) - iVar31) + iVar21 >> (uVar33 & 0xff);
                    uVar40 = VectorSignedToFloat((int)(iVar16 * (((uVar10 & 0xff) >> 4) - iVar31) +
                                                      iVar21) >> (uVar33 & 0xff),
                                                 (byte)(in_fpscr >> 0x16) & 3);
                    *puVar22 = uVar41;
                    *puVar29 = uVar40;
                  }
                  uVar41 = VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
                  *(undefined4 *)((int)puVar22 + local_1c0 + local_1bc + 0x100) = uVar41;
                }
                else {
                  iVar21 = *(int *)(param_1 + 0x448);
                  uVar10 = *(uint *)(param_1 + 0x450);
                  uVar20 = *(uint *)(iVar21 + (uVar10 >> 3));
                  uVar27 = 0x20 - iVar31;
                  iVar16 = (-1 << (iVar31 - 1U & 0xff)) + 1;
                  uVar35 = (iVar31 - 1U) +
                           (uint)(*(ushort *)(&DAT_00870bfc + (uint)pbVar24[iVar30 * 0x60] * 2) >> 2
                                 );
                  iVar26 = *(int *)(&DAT_00870c7c +
                                   ((iVar31 + -2) * 3 +
                                   (*(ushort *)(&DAT_00870bfc + (uint)pbVar24[iVar30 * 0x60] * 2) &
                                   3)) * 4);
                  uVar33 = *(uint *)(param_1 + 0x458);
                  uVar13 = uVar35 - 1;
                  iVar17 = 1 << (uVar13 & 0xff);
                  uVar25 = 0 << (uVar13 & 0xff) | 1 << (uVar35 - 0x21 & 0xff) |
                           1U >> (0x20 - uVar13 & 0xff);
                  uVar13 = *(int *)(param_1 + 0x450) + iVar31;
                  if (uVar33 <= uVar13) {
                    uVar13 = uVar33;
                  }
                  *(uint *)(param_1 + 0x450) = uVar13;
                  lVar7 = (longlong)iVar26 *
                          (longlong)
                          (int)((((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                   (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << (uVar10 & 7))
                                >> (uVar27 & 0xff)) + iVar16) + CONCAT44(uVar25,iVar17);
                  iVar18 = (int)((ulonglong)lVar7 >> 0x20);
                  uVar10 = (uint)lVar7 >> (uVar35 & 0xff) | iVar18 << (0x20 - uVar35 & 0xff);
                  if (-1 < (int)(uVar35 - 0x20)) {
                    uVar10 = uVar10 | iVar18 >> (uVar35 - 0x20 & 0xff);
                  }
                  uVar41 = VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
                  uVar10 = uVar13 + iVar31;
                  if (uVar33 <= uVar13 + iVar31) {
                    uVar10 = uVar33;
                  }
                  if (iVar31 + uVar10 <= uVar33) {
                    uVar33 = iVar31 + uVar10;
                  }
                  *puVar22 = uVar41;
                  uVar20 = *(uint *)(iVar21 + (uVar13 >> 3));
                  *(uint *)(param_1 + 0x450) = uVar10;
                  lVar7 = (longlong)
                          (int)((((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                   (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << (uVar13 & 7))
                                >> (uVar27 & 0xff)) + iVar16) * (longlong)iVar26 +
                          CONCAT44(uVar25,iVar17);
                  iVar31 = (int)((ulonglong)lVar7 >> 0x20);
                  uVar13 = uVar35 - 0x20;
                  bVar38 = -1 < (int)uVar13;
                  if (bVar38) {
                    uVar13 = iVar31 >> (uVar13 & 0xff);
                  }
                  uVar20 = (uint)lVar7 >> (uVar35 & 0xff) | iVar31 << (0x20 - uVar35 & 0xff);
                  if (bVar38) {
                    uVar20 = uVar20 | uVar13;
                  }
                  uVar41 = VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
                  *puVar29 = uVar41;
                  uVar13 = *(uint *)(iVar21 + (uVar10 >> 3));
                  *(uint *)(param_1 + 0x450) = uVar33;
                  lVar7 = (longlong)
                          (int)((((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                   (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar10 & 7))
                                >> (uVar27 & 0xff)) + iVar16) * (longlong)iVar26 +
                          CONCAT44(uVar25,iVar17);
                  iVar31 = (int)((ulonglong)lVar7 >> 0x20);
                  uVar13 = uVar35 - 0x20;
                  bVar38 = -1 < (int)uVar13;
                  if (bVar38) {
                    uVar13 = iVar31 >> (uVar13 & 0xff);
                  }
                  uVar33 = (uint)lVar7 >> (uVar35 & 0xff) | iVar31 << (0x20 - uVar35 & 0xff);
                  if (bVar38) {
                    uVar33 = uVar33 | uVar13;
                  }
                  uVar41 = VectorSignedToFloat(uVar33,(byte)(in_fpscr >> 0x16) & 3);
                  *puVar11 = uVar41;
                }
              }
              iVar30 = iVar30 + 1;
              puVar22 = puVar22 + 0x480;
              puVar29 = puVar29 + 0x480;
              puVar11 = puVar11 + 0x480;
            } while (iVar9 != iVar30);
          }
          local_214 = local_214 + 1;
          pbVar24 = pbVar24 + 3;
          local_200 = local_200 + 1;
          local_210 = local_210 + (1 << (uint)bVar4);
        } while (pbVar34 != local_214);
      }
      if (local_1ac < iVar12) {
        puVar29 = local_19c + 0x4c0;
        puVar11 = local_19c + 0x20;
        local_20c = local_17c;
        puVar22 = local_19c;
        local_214 = local_168 + local_1ac;
        do {
          pbVar24 = local_214 + 1;
          bVar4 = puVar19[local_210];
          if (*local_214 == 0) {
            *puVar22 = 0;
            *puVar11 = 0;
            puVar29[-0x480] = 0;
            puVar22[0x480] = 0;
            puVar11[0x480] = 0;
            *puVar29 = 0;
          }
          else {
            bVar5 = puVar19[local_210 + (uint)*local_214];
            bVar2 = *local_20c;
            bVar3 = local_20c[0x60];
            iVar9 = *(int *)(&DAT_004a4e04 + (uint)bVar5 * 4);
            if (iVar9 < 0) {
              uVar33 = *(uint *)(param_1 + 0x450);
              uVar13 = uVar33 - iVar9;
              if (*(uint *)(param_1 + 0x458) <= uVar33 - iVar9) {
                uVar13 = *(uint *)(param_1 + 0x458);
              }
              uVar10 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar33 >> 3));
              *(uint *)(param_1 + 0x450) = uVar13;
              iVar30 = *(int *)(&DAT_004a4e48 + (uint)bVar5 * 4);
              iVar31 = iVar30 >> 1;
              uVar39 = FUN_003e7f94(((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                      (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar33 & 7)
                                    ) >> (iVar9 + 0x20U & 0xff),iVar30);
              uVar13 = (int)(uint)*(ushort *)(&DAT_00870bfc + (uint)bVar2 * 2) >> 2;
              iVar9 = (int)((ulonglong)uVar39 >> 0x20) - iVar31;
              iVar16 = *(int *)(&DAT_004a67b8 +
                               ((iVar30 >> 2) * 3 +
                               (*(ushort *)(&DAT_00870bfc + (uint)bVar2 * 2) & 3)) * 4);
              iVar17 = iVar16 * iVar9;
              if (uVar13 != 0) {
                iVar17 = iVar17 + (1 << (uVar13 - 1 & 0xff)) >> (uVar13 & 0xff);
              }
              uVar41 = VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
              uVar6 = *(ushort *)(&DAT_00870bfc + (uint)bVar3 * 2);
              uVar33 = (int)(uint)uVar6 >> 2;
              *puVar22 = uVar41;
              iVar17 = *(int *)(&DAT_004a67b8 + ((uVar6 & 3) + (iVar30 >> 2) * 3) * 4);
              iVar9 = iVar9 * iVar17;
              if (uVar33 != 0) {
                iVar9 = iVar9 + (1 << (uVar33 - 1 & 0xff)) >> (uVar33 & 0xff);
              }
              uVar41 = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
              puVar22[0x480] = uVar41;
              uVar39 = FUN_003e7f94((int)uVar39,iVar30);
              iVar9 = (int)uVar39;
              iVar30 = (int)((ulonglong)uVar39 >> 0x20) - iVar31;
              if (uVar13 == 0) {
                uVar41 = VectorSignedToFloat(iVar16 * iVar30,(byte)(in_fpscr >> 0x16) & 3);
                *puVar11 = uVar41;
                if (uVar33 != 0) {
                  iVar9 = iVar9 - iVar31;
                  iVar31 = 1 << (uVar33 - 1 & 0xff);
                  uVar40 = VectorSignedToFloat(iVar17 * iVar30 + iVar31 >> (uVar33 & 0xff),
                                               (byte)(in_fpscr >> 0x16) & 3);
                  uVar41 = VectorSignedToFloat(iVar16 * iVar9,(byte)(in_fpscr >> 0x16) & 3);
                  puVar11[0x480] = uVar40;
                  puVar29[-0x480] = uVar41;
                  goto LAB_002756e4;
                }
                iVar21 = (iVar9 - iVar31) * iVar17;
                uVar40 = VectorSignedToFloat(iVar17 * iVar30,(byte)(in_fpscr >> 0x16) & 3);
                uVar41 = VectorSignedToFloat((iVar9 - iVar31) * iVar16,(byte)(in_fpscr >> 0x16) & 3)
                ;
                puVar11[0x480] = uVar40;
                puVar29[-0x480] = uVar41;
              }
              else {
                iVar26 = 1 << (uVar13 - 1 & 0xff);
                uVar41 = VectorSignedToFloat(iVar16 * iVar30 + iVar26 >> (uVar13 & 0xff),
                                             (byte)(in_fpscr >> 0x16) & 3);
                *puVar11 = uVar41;
                if (uVar33 == 0) {
                  uVar41 = VectorSignedToFloat(iVar17 * iVar30,(byte)(in_fpscr >> 0x16) & 3);
                  iVar21 = (iVar9 - iVar31) * iVar17;
                  puVar11[0x480] = uVar41;
                  uVar41 = VectorSignedToFloat((iVar9 - iVar31) * iVar16 + iVar26 >> (uVar13 & 0xff)
                                               ,(byte)(in_fpscr >> 0x16) & 3);
                  puVar29[-0x480] = uVar41;
                }
                else {
                  iVar9 = iVar9 - iVar31;
                  iVar31 = 1 << (uVar33 - 1 & 0xff);
                  uVar41 = VectorSignedToFloat(iVar17 * iVar30 + iVar31 >> (uVar33 & 0xff),
                                               (byte)(in_fpscr >> 0x16) & 3);
                  uVar40 = VectorSignedToFloat(iVar9 * iVar16 + iVar26 >> (uVar13 & 0xff),
                                               (byte)(in_fpscr >> 0x16) & 3);
                  puVar11[0x480] = uVar41;
                  puVar29[-0x480] = uVar40;
LAB_002756e4:
                  iVar21 = iVar9 * iVar17 + iVar31 >> (uVar33 & 0xff);
                }
              }
              uVar41 = VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
              *puVar29 = uVar41;
            }
            else {
              uVar20 = *(uint *)(param_1 + 0x450);
              uVar13 = iVar9 - 1;
              iVar31 = *(int *)(param_1 + 0x448);
              iVar30 = (iVar9 + -2) * 3;
              uVar33 = *(uint *)(iVar31 + (uVar20 >> 3));
              iVar28 = *(int *)(&DAT_00870c7c +
                               ((*(ushort *)(&DAT_00870bfc + (uint)bVar2 * 2) & 3) + iVar30) * 4);
              uVar37 = uVar13 + (*(ushort *)(&DAT_00870bfc + (uint)bVar2 * 2) >> 2);
              uVar25 = 0x20 - iVar9;
              uVar35 = uVar13 + (*(ushort *)(&DAT_00870bfc + (uint)bVar3 * 2) >> 2);
              iVar18 = *(int *)(&DAT_00870c7c +
                               (iVar30 + (*(ushort *)(&DAT_00870bfc + (uint)bVar3 * 2) & 3)) * 4);
              iVar17 = (-1 << (uVar13 & 0xff)) + 1;
              uVar10 = uVar37 - 1;
              iVar30 = (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                          (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar20 & 7)) >>
                       (uVar25 & 0xff)) + iVar17;
              uVar13 = uVar35 - 1;
              uVar27 = 0 << (uVar10 & 0xff) | 1 << (uVar37 - 0x21 & 0xff) |
                       1U >> (0x20 - uVar10 & 0xff);
              iVar21 = 1 << (uVar10 & 0xff);
              iVar16 = 1 << (uVar13 & 0xff);
              uVar10 = 0 << (uVar13 & 0xff) | 1 << (uVar35 - 0x21 & 0xff) |
                       1U >> (0x20 - uVar13 & 0xff);
              uVar33 = *(uint *)(param_1 + 0x458);
              lVar7 = (longlong)iVar18 * (longlong)iVar30 + CONCAT44(uVar10,iVar16);
              iVar26 = (int)((ulonglong)lVar7 >> 0x20);
              uVar13 = uVar20 + iVar9;
              if (uVar33 <= uVar20 + iVar9) {
                uVar13 = uVar33;
              }
              *(uint *)(param_1 + 0x450) = uVar13;
              uVar39 = VectorShiftLeft((longlong)iVar28 * (longlong)iVar30 + CONCAT44(uVar27,iVar21)
                                       ,in_d16 & 0xffffffffffff0000 | (ulonglong)-uVar37 & 0xffff,8,
                                       0);
              uVar41 = VectorSignedToFloat((int)uVar39,(byte)(in_fpscr >> 0x16) & 3);
              uVar20 = (uint)lVar7 >> (uVar35 & 0xff) | iVar26 << (0x20 - uVar35 & 0xff);
              if (-1 < (int)(uVar35 - 0x20)) {
                uVar20 = uVar20 | iVar26 >> (uVar35 - 0x20 & 0xff);
              }
              uVar40 = VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
              *puVar22 = uVar41;
              uVar20 = uVar13 + iVar9;
              if (uVar33 <= uVar13 + iVar9) {
                uVar20 = uVar33;
              }
              puVar22[0x480] = uVar40;
              if (iVar9 + uVar20 <= uVar33) {
                uVar33 = iVar9 + uVar20;
              }
              uVar32 = *(uint *)(iVar31 + (uVar13 >> 3));
              *(uint *)(param_1 + 0x450) = uVar20;
              iVar30 = (((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                          (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << (uVar13 & 7)) >>
                       (uVar25 & 0xff)) + iVar17;
              lVar7 = (longlong)iVar30 * (longlong)iVar18 + CONCAT44(uVar10,iVar16);
              iVar9 = (int)((ulonglong)lVar7 >> 0x20);
              in_d16 = in_d16 & 0xffffffffffff0000 | (ulonglong)-uVar37 & 0xffff;
              uVar13 = (uint)lVar7 >> (uVar35 & 0xff) | iVar9 << (0x20 - uVar35 & 0xff);
              if (-1 < (int)(uVar35 - 0x20)) {
                uVar13 = uVar13 | iVar9 >> (uVar35 - 0x20 & 0xff);
              }
              uVar39 = VectorShiftLeft((longlong)iVar30 * (longlong)iVar28 + CONCAT44(uVar27,iVar21)
                                       ,in_d16,8,0);
              uVar41 = VectorSignedToFloat((int)uVar39,(byte)(in_fpscr >> 0x16) & 3);
              uVar40 = VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
              *puVar11 = uVar41;
              puVar11[0x480] = uVar40;
              uVar32 = *(uint *)(iVar31 + (uVar20 >> 3));
              *(uint *)(param_1 + 0x450) = uVar33;
              uVar13 = uVar37 - 0x20;
              bVar38 = -1 < (int)uVar13;
              iVar17 = iVar17 + (((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                                   (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << (uVar20 & 7))
                                >> (uVar25 & 0xff));
              lVar7 = (longlong)iVar17 * (longlong)iVar28 + CONCAT44(uVar27,iVar21);
              iVar30 = (int)((ulonglong)lVar7 >> 0x20);
              lVar8 = (longlong)iVar17 * (longlong)iVar18 + CONCAT44(uVar10,iVar16);
              iVar9 = (int)((ulonglong)lVar8 >> 0x20);
              uVar33 = (uint)lVar7 >> (uVar37 & 0xff) | iVar30 << (0x20 - uVar37 & 0xff);
              if (bVar38) {
                uVar13 = iVar30 >> (uVar13 & 0xff);
              }
              if (bVar38) {
                uVar33 = uVar33 | uVar13;
              }
              uVar13 = (uint)lVar8 >> (uVar35 & 0xff) | iVar9 << (0x20 - uVar35 & 0xff);
              if (-1 < (int)(uVar35 - 0x20)) {
                uVar13 = uVar13 | iVar9 >> (uVar35 - 0x20 & 0xff);
              }
              uVar41 = VectorSignedToFloat(uVar33,(byte)(in_fpscr >> 0x16) & 3);
              uVar40 = VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
              puVar29[-0x480] = uVar41;
              *puVar29 = uVar40;
            }
          }
          puVar22 = puVar22 + 1;
          puVar11 = puVar11 + 1;
          local_210 = local_210 + (1 << (uint)bVar4);
          puVar29 = puVar29 + 1;
          local_20c = local_20c + 3;
          local_214 = pbVar24;
        } while (local_168 + iVar12 != pbVar24);
      }
      if ((iVar12 < 0x20) && (iVar9 = *(int *)(param_1 + 0x18), 0 < iVar9)) {
        puVar29 = local_198 + 0x20;
        puVar11 = local_198 + 0x40;
        puVar22 = local_198;
        do {
          *puVar22 = 0;
          puVar23 = puVar22 + 1;
          *puVar29 = 0;
          puVar29 = puVar29 + 1;
          *puVar11 = 0;
          puVar11 = puVar11 + 1;
          if (iVar9 != 1) {
            puVar22[0x480] = 0;
            *(undefined4 *)((int)puVar23 + local_1c0 + 0x11fc + (0x80 - local_1c0)) = 0;
            *(undefined4 *)((int)puVar23 + local_1c0 + 0x11fc + local_1bc + 0x100) = 0;
          }
          puVar22 = puVar23;
        } while (local_1a4 != puVar23);
      }
      local_1a4 = local_1a4 + 0x60;
      local_1bc = local_1bc + 0x180;
      local_1c0 = local_1c0 + -0x180;
      local_198 = local_198 + 0x60;
      local_19c = local_19c + 0x60;
    } while (local_184 != local_1bc);
    local_184 = local_184 + 0x600;
    local_17c = local_17c + 1;
    local_174 = local_174 + 1;
    local_178 = local_178 + 0x180;
    local_180 = local_180 + 1;
    if (local_174 == 3) {
      return 0x24;
    }
  } while( true );
}
