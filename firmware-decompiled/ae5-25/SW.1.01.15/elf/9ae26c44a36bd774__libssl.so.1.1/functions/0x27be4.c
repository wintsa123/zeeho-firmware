// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 VectorAdd、EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags、SUB168、undefined1，操作全局量 LAB_0002809c、LAB_00027c80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027be4
// 地址：0x27be4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00027be4(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int *piVar7;
  byte bVar8;
  undefined4 uVar9;
  EVP_CIPHER *cipher;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 auVar21 [16];
  undefined1 in_q4 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];

  uVar18 = param_4 + 1;
  uVar16 = *(uint *)(param_2 + 8);
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 1) == 0) {
    if (uVar16 < uVar18) {
      return 0;
    }
    iVar13 = *(int *)(param_2 + 0x14);
  }
  else {
    if (uVar16 < uVar18 + param_3) {
      return 0;
    }
    piVar7 = (int *)(param_2 + 0x14);
    uVar16 = uVar16 - param_3;
    iVar13 = *piVar7 + param_3;
    uVar27 = VectorAdd(*(undefined8 *)piVar7,CONCAT44(param_3,param_3),4);
    *(undefined8 *)piVar7 = uVar27;
    *(uint *)(param_2 + 8) = uVar16;
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - param_3;
  }
  bVar8 = *(byte *)(uVar16 + iVar13 + -1);
  uVar16 = (uint)bVar8;
  cipher = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x3c8));
  uVar10 = EVP_CIPHER_flags(cipher);
  if ((uVar10 & 0x200000) != 0) {
    *(uint *)(param_2 + 8) = (*(int *)(param_2 + 8) + -1) - uVar16;
    return 1;
  }
  uVar14 = *(uint *)(param_2 + 8);
  uVar18 = uVar18 + uVar16;
  uVar18 = (int)((uVar14 - uVar18 ^ uVar18 | uVar14 ^ uVar18) ^ uVar14) >> 0x1f;
  uVar17 = ~uVar18;
  if (uVar14 < 0x100) {
    if (uVar14 == 0) goto LAB_0002809c;
    iVar13 = *(int *)(param_2 + 0x14);
    uVar18 = uVar14;
    if (0xf < uVar14) goto LAB_00027c80;
    uVar12 = 0;
LAB_00027dc8:
    iVar11 = uVar14 - 1;
    uVar19 = uVar12 + 1;
    uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar12)) ^ bVar8) |
                      (int)((uVar16 - uVar12 ^ uVar12 | uVar16 ^ uVar12) ^ uVar16) >> 0x1f);
    if (uVar19 < uVar18) {
      uVar20 = uVar12 + 2;
      uVar17 = uVar17 & (~(uint)(bVar8 ^ *(byte *)(iVar13 + (iVar11 - uVar19))) |
                        (int)((uVar16 - uVar19 ^ uVar19 | uVar16 ^ uVar19) ^ uVar16) >> 0x1f);
      if (uVar20 < uVar18) {
        uVar19 = uVar12 + 3;
        uVar17 = uVar17 & (~(uint)(bVar8 ^ *(byte *)(iVar13 + (iVar11 - uVar20))) |
                          (int)((uVar16 - uVar20 ^ uVar20 | uVar16 ^ uVar20) ^ uVar16) >> 0x1f);
        if (uVar19 < uVar18) {
          uVar20 = uVar12 + 4;
          uVar17 = uVar17 & (~(uint)(bVar8 ^ *(byte *)(iVar13 + (iVar11 - uVar19))) |
                            (int)((uVar16 - uVar19 ^ uVar19 | uVar16 ^ uVar19) ^ uVar16) >> 0x1f);
          if (uVar20 < uVar18) {
            uVar19 = uVar12 + 5;
            uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar20)) ^ bVar8) |
                              (int)((uVar16 - uVar20 ^ uVar20 | uVar16 ^ uVar20) ^ uVar16) >> 0x1f);
            if (uVar19 < uVar18) {
              uVar20 = uVar12 + 6;
              uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar19)) ^ bVar8) |
                                (int)((uVar16 - uVar19 ^ uVar19 | uVar16 ^ uVar19) ^ uVar16) >> 0x1f
                                );
              if (uVar20 < uVar18) {
                uVar19 = uVar12 + 7;
                uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar20)) ^ bVar8) |
                                  (int)((uVar16 - uVar20 ^ uVar20 | uVar16 ^ uVar20) ^ uVar16) >>
                                  0x1f);
                if (uVar19 < uVar18) {
                  uVar20 = uVar12 + 8;
                  uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar19)) ^ bVar8) |
                                    (int)((uVar16 - uVar19 ^ uVar19 | uVar16 ^ uVar19) ^ uVar16) >>
                                    0x1f);
                  if (uVar20 < uVar18) {
                    uVar19 = uVar12 + 9;
                    uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar20)) ^ bVar8) |
                                      (int)((uVar16 - uVar20 ^ uVar20 | uVar16 ^ uVar20) ^ uVar16)
                                      >> 0x1f);
                    if (uVar19 < uVar18) {
                      uVar20 = uVar12 + 10;
                      uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar19)) ^ bVar8) |
                                        (int)((uVar16 - uVar19 ^ uVar19 | uVar16 ^ uVar19) ^ uVar16)
                                        >> 0x1f);
                      if (uVar20 < uVar18) {
                        uVar19 = uVar12 + 0xb;
                        uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar20)) ^ bVar8) |
                                          (int)((uVar16 - uVar20 ^ uVar20 | uVar16 ^ uVar20) ^
                                               uVar16) >> 0x1f);
                        if (uVar19 < uVar18) {
                          uVar20 = uVar12 + 0xc;
                          uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar19)) ^ bVar8)
                                            | (int)((uVar16 - uVar19 ^ uVar19 | uVar16 ^ uVar19) ^
                                                   uVar16) >> 0x1f);
                          if (uVar20 < uVar18) {
                            uVar19 = uVar12 + 0xd;
                            uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar20)) ^ bVar8
                                                      ) |
                                              (int)((uVar16 - uVar20 ^ uVar20 | uVar16 ^ uVar20) ^
                                                   uVar16) >> 0x1f);
                            if (uVar19 < uVar18) {
                              uVar12 = uVar12 + 0xe;
                              uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar19)) ^
                                                        bVar8) |
                                                (int)((uVar16 - uVar19 ^ uVar19 | uVar16 ^ uVar19) ^
                                                     uVar16) >> 0x1f);
                              if (uVar12 < uVar18) {
                                uVar17 = uVar17 & (~(uint)(*(byte *)(iVar13 + (iVar11 - uVar12)) ^
                                                          bVar8) |
                                                  (int)((uVar16 - uVar12 ^ uVar12 | uVar12 ^ uVar16)
                                                       ^ uVar16) >> 0x1f);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar13 = *(int *)(param_2 + 0x14);
    uVar18 = 0x100;
LAB_00027c80:
    iVar15 = (uVar14 - 0x10) + iVar13;
    auVar33._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar33._0_8_ = 0xffffffffffffffff;
    auVar33 = *(undefined1 (*) [16])(auVar33 << 0x40 | auVar33);
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x1000000010;
    iVar11 = iVar15 - (uVar18 & 0xfffffff0);
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x400000004;
    auVar5 = ZEXT516(CONCAT14(bVar8,uVar16)) | ZEXT516(CONCAT14(bVar8,uVar16)) << 0x40;
    auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar3._0_8_ = 0x800000008;
    auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar4._0_8_ = 0xc0000000c;
    uVar9 = CONCAT22(CONCAT11(bVar8,bVar8),CONCAT11(bVar8,bVar8));
    uVar27 = CONCAT44(uVar9,uVar9);
    auVar6._8_8_ = uVar27;
    auVar6._0_8_ = uVar27;
    auVar21._8_8_ = 0x300000002;
    auVar21._0_8_ = 0x100000000;
    do {
      iVar15 = iVar15 + -0x10;
      auVar34 = VectorAdd(auVar21,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
      auVar30 = VectorAdd(auVar21,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),4);
      VectorTableLookup(unaff_r10,iVar11,2);
      VectorTableLookup(unaff_r11,iVar11,2);
      auVar23 = VectorSub(auVar5,auVar30,4);
      auVar28 = VectorSub(auVar5,auVar21,4);
      auVar26 = VectorCopyLong(SUB168(in_q4 ^ auVar6,0),1,1);
      auVar31 = VectorAdd(auVar21,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),4);
      auVar25 = VectorAdd(auVar21,*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),4);
      auVar24 = VectorSignedFixedToFloat((auVar23 ^ auVar30 | auVar5 ^ auVar30) ^ auVar5,0x1f);
      auVar23 = VectorCopyLong(auVar26._8_8_,2,1);
      auVar30 = VectorSub(auVar5,auVar31,4);
      auVar22 = VectorCopyLong(SUB168(in_q4 ^ auVar6,8),1,1);
      auVar26 = VectorCopyLong(auVar26._0_8_,2,1);
      auVar32 = VectorSub(auVar5,auVar25,4);
      auVar29 = VectorSignedFixedToFloat((auVar28 ^ auVar21 | auVar5 ^ auVar21) ^ auVar5,0x1f);
      auVar28 = VectorCopyLong(auVar22._0_8_,2,1);
      auVar21 = VectorSignedFixedToFloat((auVar30 ^ auVar31 | auVar5 ^ auVar31) ^ auVar5,0x1f);
      in_q4 = VectorCopyLong(auVar22._8_8_,2,1);
      auVar30 = VectorSignedFixedToFloat((auVar32 ^ auVar25 | auVar5 ^ auVar25) ^ auVar5,0x1f);
      auVar33 = auVar33 & (auVar29 | ~auVar26) & (auVar24 | ~auVar23) & (auVar21 | ~auVar28) &
                          (auVar30 | ~in_q4);
      auVar21 = auVar34;
    } while (iVar15 != iVar11);
    uVar12 = uVar18 & 0xfffffff0;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar33._8_8_;
    uVar17 = uVar17 & SUB164(auVar33 & auVar5,0) & SUB164(auVar33 & auVar5,4);
    if ((uVar18 & 0xf) != 0) goto LAB_00027dc8;
  }
  uVar18 = ~uVar17;
LAB_0002809c:
  uVar18 = (int)((uVar18 & 0xff) - 1 & (uVar17 | 0xffffff00)) >> 0x1f;
  *(uint *)(param_2 + 8) = uVar14 - (uVar16 + 1 & uVar18);
  return ~(uVar18 & 0xfffffffe);
}
