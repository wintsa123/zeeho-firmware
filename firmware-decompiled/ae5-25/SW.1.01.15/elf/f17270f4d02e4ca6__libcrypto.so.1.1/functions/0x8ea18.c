// 功能：实现 BN_GF2m_mod_sqr_arr：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、FUN_00090cb4、SUB168、undefined1，操作全局量 LAB_0008ee34，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_sqr_arr
// 地址：0x8ea18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
BN_GF2m_mod_sqr_arr(undefined4 param_1,undefined4 *param_2,undefined4 param_3,BN_CTX *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  BIGNUM *pBVar5;
  int iVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  ulong *puVar15;
  uint uVar16;
  ulong *puVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 in_q2 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 in_q4 [16];
  undefined1 auVar29 [16];
  undefined1 in_q5 [16];
  undefined1 auVar30 [16];
  undefined1 in_q6 [16];
  undefined1 auVar31 [16];
  undefined1 in_q7 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  ulonglong uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;

  uStack_64 = in_q4._0_8_;
  uStack_5c = in_q4._8_8_;
  uStack_54 = in_q5._0_8_;
  uStack_4c = in_q5._8_8_;
  uStack_44 = in_q6._0_8_;
  uStack_3c = in_q6._8_8_;
  uStack_34 = in_q7._0_8_;
  uStack_2c = in_q7._8_8_;
  local_70 = param_1;
  local_6c = param_3;
  BN_CTX_start(param_4);
  pBVar5 = BN_CTX_get(param_4);
  if (pBVar5 != (BIGNUM *)0x0) {
    iVar6 = FUN_00090cb4(pBVar5,param_2[1] << 1);
    auVar21._4_12_ = extraout_var;
    auVar21._0_4_ = extraout_s0;
    if (iVar6 != 0) {
      uVar12 = param_2[1];
      uVar18 = uVar12 - 1;
      uVar14 = extraout_s0;
      if (-1 < (int)uVar18) {
        puVar9 = (ulong *)*param_2;
        puVar7 = pBVar5->d;
        puVar8 = puVar9 + uVar12;
        puVar15 = puVar7 + uVar12 * 2;
        bVar20 = puVar7 + (uVar12 * 0x1fffffff + uVar18 + 1) * 2 <= puVar8;
        bVar19 = puVar8 == puVar7 + (uVar12 * 0x1fffffff + uVar18 + 1) * 2;
        if (bVar20 && !bVar19) {
          bVar20 = puVar9 + uVar12 * 0x3fffffff + uVar18 + 1 <= puVar15;
          bVar19 = puVar15 == puVar9 + uVar12 * 0x3fffffff + uVar18 + 1;
        }
        if (uVar18 < 3 || bVar20 && !bVar19) {
          do {
            puVar8 = puVar8 + -1;
            uVar18 = *puVar8;
            uVar13 = uVar18 >> 0x1c;
            uVar16 = uVar18 >> 0x10;
            uVar12 = uVar18 >> 0x18;
            uVar18 = uVar18 >> 0x14;
            puVar15[-1] = (uVar16 & 4) << 2 | (uVar16 & 8) << 3 | uVar16 & 1 | (uVar16 & 2) << 1 |
                          ((uVar13 & 4) << 2 | (uVar13 & 8) << 3 | uVar13 & 1 | (uVar13 & 2) << 1)
                          << 0x18 | ((uVar12 & 2) << 1 |
                                    (uVar12 & 4) << 2 | (uVar12 & 8) << 3 | uVar12 & 1) << 0x10 |
                          ((uVar18 & 2) << 1 | (uVar18 & 4) << 2 | (uVar18 & 8) << 3 | uVar18 & 1)
                          << 8;
            uVar12 = *puVar8;
            uVar18 = uVar12 >> 0xc;
            uVar16 = uVar12 >> 8;
            uVar13 = uVar12 >> 4;
            puVar15 = puVar15 + -2;
            *puVar15 = (uVar12 & 8) << 3 | (uVar12 & 4) << 2 | uVar12 & 1 | (uVar12 & 2) << 1 |
                       ((uVar18 & 4) << 2 | (uVar18 & 8) << 3 | uVar18 & 1 | (uVar18 & 2) << 1) <<
                       0x18 | ((uVar16 & 4) << 2 | (uVar16 & 8) << 3 | uVar16 & 1 |
                              (uVar16 & 2) << 1) << 0x10 |
                       ((uVar13 & 2) << 1 | (uVar13 & 8) << 3 | (uVar13 & 4) << 2 | uVar13 & 1) << 8
            ;
          } while (puVar8 != puVar9);
        }
        else {
          puVar9 = puVar9 + (uVar12 - 4);
          auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar1._0_8_ = 0x4000000040;
          auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
          auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar2._0_8_ = 0x1000000010;
          auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
          puVar17 = puVar9 + (uVar12 >> 2) * -4;
          auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar3._0_8_ = 0x100000001;
          auVar3 = *(undefined1 (*) [16])(auVar3 << 0x40 | auVar3);
          puVar15 = puVar7 + uVar12 * 2 + -9;
          auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar4._0_8_ = 0x400000004;
          auVar4 = *(undefined1 (*) [16])(auVar4 << 0x40 | auVar4);
          puVar8 = puVar7 + uVar12 * 2 + -10;
          do {
            puVar9 = puVar9 + -4;
            uVar12 = VectorTableLookup(uVar18,puVar7,2);
            iVar6 = VectorTableLookup(&local_70,puVar7,2);
            auVar27 = VectorUnsignedFixedToFloat(in_q2,0x1c);
            auVar23 = VectorUnsignedFixedToFloat(in_q2,0x18);
            auVar21 = VectorUnsignedFixedToFloat(in_q2,0x10);
            auVar37 = VectorShiftLeft(auVar27,3,0x20,0);
            auVar35 = VectorShiftLeft(auVar27,2,0x20,0);
            auVar32 = VectorShiftLeft(auVar23,3,0x20,0);
            auVar30 = VectorShiftLeft(auVar23,2,0x20,0);
            auVar25 = VectorUnsignedFixedToFloat(in_q2,0x14);
            auVar31 = VectorShiftLeft(auVar21,3,0x20,0);
            auVar29 = VectorShiftLeft(auVar21,2,0x20,0);
            auVar28 = VectorAdd(auVar27,auVar27,4);
            auVar36 = VectorShiftLeft(auVar25,3,0x20,0);
            auVar33 = VectorShiftLeft(auVar25,2,0x20,0);
            auVar24 = VectorAdd(auVar23,auVar23,4);
            auVar22 = VectorAdd(auVar21,auVar21,4);
            auVar26 = VectorAdd(auVar25,auVar25,4);
            auVar27 = VectorShiftLeft(auVar37 & auVar1 | auVar35 & auVar2 | auVar27 & auVar3 |
                                      auVar28 & auVar4,0x18,0x20,0);
            auVar23 = VectorShiftLeft(auVar32 & auVar1 | auVar30 & auVar2 | auVar23 & auVar3 |
                                      auVar24 & auVar4,0x10,0x20,0);
            auVar24 = VectorShiftLeft(auVar36 & auVar1 | auVar33 & auVar2 | auVar25 & auVar3 |
                                      auVar26 & auVar4,8,0x20,0);
            uVar34 = auVar27._8_8_ |
                     auVar31._8_8_ & auVar1._8_8_ | auVar29._8_8_ & auVar2._8_8_ |
                     auVar21._8_8_ & auVar3._8_8_ | auVar22._8_8_ & auVar4._8_8_ | auVar23._8_8_ |
                     auVar24._8_8_;
            puVar15[8] = auVar27._0_4_;
            *(int *)(iVar6 + 0x18) = auVar27._4_4_;
            *(int *)(iVar6 + 0x10) = (int)uVar34;
            puVar15 = (ulong *)(iVar6 + -0x20);
            *(int *)(iVar6 + 8) = (int)(uVar34 >> 0x20);
            iVar6 = VectorTableLookup(uVar18,puVar7,2);
            iVar10 = VectorTableLookup(&local_70,puVar7,2);
            auVar27 = VectorUnsignedFixedToFloat(auVar23,0xc);
            auVar25 = VectorUnsignedFixedToFloat(auVar23,8);
            auVar22 = VectorUnsignedFixedToFloat(auVar23,4);
            auVar37 = VectorShiftLeft(auVar27,3,0x20,0);
            auVar35 = VectorShiftLeft(auVar27,2,0x20,0);
            auVar32 = VectorShiftLeft(auVar25,3,0x20,0);
            auVar30 = VectorShiftLeft(auVar25,2,0x20,0);
            auVar31 = VectorShiftLeft(auVar23,3,0x20,0);
            auVar29 = VectorShiftLeft(auVar23,2,0x20,0);
            auVar28 = VectorAdd(auVar27,auVar27,4);
            auVar36 = VectorShiftLeft(auVar22,3,0x20,0);
            auVar33 = VectorShiftLeft(auVar22,2,0x20,0);
            auVar26 = VectorAdd(auVar25,auVar25,4);
            auVar24 = VectorAdd(auVar23,auVar23,4);
            auVar21 = VectorAdd(auVar22,auVar22,4);
            auVar21 = auVar21 & auVar4;
            auVar27 = VectorShiftLeft(auVar37 & auVar1 | auVar35 & auVar2 | auVar27 & auVar3 |
                                      auVar28 & auVar4,0x18,0x20,0);
            in_q2 = VectorShiftLeft(auVar32 & auVar1 | auVar30 & auVar2 | auVar25 & auVar3 |
                                    auVar26 & auVar4,0x10,0x20,0);
            auVar22 = VectorShiftLeft(auVar36 & auVar1 | auVar33 & auVar2 | auVar22 & auVar3 |
                                      auVar21,8,0x20,0);
            auVar22 = auVar27 | auVar31 & auVar1 | auVar29 & auVar2 | auVar3 & auVar23 |
                                auVar24 & auVar4 | in_q2 | auVar22;
            puVar8[8] = auVar22._0_4_;
            *(int *)(iVar6 + 0x18) = auVar22._4_4_;
            *(int *)(iVar6 + 0x10) = auVar22._8_4_;
            puVar8 = (ulong *)(iVar6 + -0x20);
            *(int *)(iVar6 + 8) = auVar22._12_4_;
          } while (puVar9 != puVar17);
          iVar6 = uVar18 - (uVar12 & 0xfffffffc);
          if (uVar12 != (uVar12 & 0xfffffffc)) {
            puVar11 = (uint *)(iVar10 + iVar6 * 4);
            do {
              uVar13 = *puVar11;
              uVar12 = uVar13 >> 0x1c;
              uVar18 = uVar13 >> 0x10;
              uVar16 = uVar13 >> 0x18;
              uVar13 = uVar13 >> 0x14;
              puVar7[iVar6 * 2 + 1] =
                   (uVar18 & 2) << 1 | uVar18 & 1 | (uVar18 & 8) << 3 | (uVar18 & 4) << 2 |
                   ((uVar12 & 8) << 3 | (uVar12 & 4) << 2 | uVar12 & 1 | (uVar12 & 2) << 1) << 0x18
                   | ((uVar16 & 8) << 3 | (uVar16 & 4) << 2 | uVar16 & 1 | (uVar16 & 2) << 1) <<
                     0x10 | ((uVar13 & 2) << 1 | (uVar13 & 8) << 3 | (uVar13 & 4) << 2 | uVar13 & 1)
                            << 8;
              uVar12 = *puVar11;
              uVar13 = uVar12 >> 0xc;
              uVar16 = uVar12 >> 8;
              uVar18 = uVar12 >> 4;
              puVar7[iVar6 * 2] =
                   uVar12 & 1 | (uVar12 & 4) << 2 | (uVar12 & 8) << 3 | (uVar12 & 2) << 1 |
                   ((uVar13 & 2) << 1 | (uVar13 & 4) << 2 | (uVar13 & 8) << 3 | uVar13 & 1) << 0x18
                   | ((uVar16 & 8) << 3 | (uVar16 & 4) << 2 | uVar16 & 1 | (uVar16 & 2) << 1) <<
                     0x10 | ((uVar18 & 2) << 1 | (uVar18 & 8) << 3 | (uVar18 & 4) << 2 | uVar18 & 1)
                            << 8;
              bVar19 = iVar6 != 0;
              iVar6 = iVar6 + -1;
              puVar11 = puVar11 + -1;
            } while (bVar19);
          }
        }
        uVar14 = auVar21._0_4_;
        uVar12 = param_2[1];
      }
      pBVar5->top = uVar12 << 1;
      FUN_00090da4(uVar14,pBVar5);
      iVar6 = BN_GF2m_mod_arr(local_70,pBVar5,local_6c);
      uVar14 = 0;
      if (iVar6 != 0) {
        uVar14 = 1;
      }
      goto LAB_0008ee34;
    }
  }
  uVar14 = 0;
LAB_0008ee34:
  BN_CTX_end(param_4);
  return uVar14;
}
