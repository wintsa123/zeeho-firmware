// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00099d40、FUN_00130164、memset、FUN_001301b4、OPENSSL_cleanse，操作全局量 DAT_00197e48、LAB_001087a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00107f18
// 地址：0x107f18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00107f18(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  size_t __n;
  size_t len;
  void *b;
  int iVar20;
  void *pvVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  int iVar24;
  byte *pbVar25;
  bool bVar26;
  bool bVar27;
  uint uVar28;
  uint uVar29;
  undefined8 uVar30;
  int local_dc;
  undefined4 *local_d4;
  undefined1 auStack_c8 [48];
  undefined4 auStack_98 [3];
  byte bStack_89;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint auStack_78 [2];
  undefined8 uStack_70;
  uint auStack_68 [2];
  undefined8 uStack_60;
  uint auStack_58 [2];
  undefined8 uStack_50;
  undefined1 auStack_28 [4];

  iVar19 = *(int *)(param_1 + 0x60);
  __n = *(uint *)(iVar19 + 200);
  if (*(int *)(iVar19 + 0xbc) == 0) {
    if (__n != 0xffffffff && param_2 != (uint *)0x0) {
      if (param_4 != __n + 0x10) {
        return 0xffffffff;
      }
      uVar11 = 0xa0U - (int)auStack_28 & 0xf;
      puVar8 = auStack_c8 + uVar11;
      puVar5 = (undefined4 *)((int)auStack_98 + uVar11 + 0x10);
      if (__n < 0x41) {
        *(undefined4 *)(iVar19 + 0x20) = 0;
        FUN_00099d40(puVar8,&DAT_00197e48,0x80,iVar19,(undefined4 *)(iVar19 + 0x20));
        FUN_00130164(iVar19 + 0xd0,puVar8);
        *(undefined4 *)(iVar19 + 0x70) = 0;
        uVar9 = *(undefined4 *)(iVar19 + 0x98);
        uVar12 = *(undefined4 *)(iVar19 + 0x9c);
        uVar17 = *(undefined4 *)(iVar19 + 0xa0);
        iVar24 = *(int *)(param_1 + 8);
        *(undefined4 *)((int)auStack_98 + uVar11) = *(undefined4 *)(iVar19 + 0x94);
        *(undefined4 *)((int)auStack_98 + uVar11 + 4) = uVar9;
        *(undefined4 *)((int)auStack_98 + uVar11 + 8) = uVar12;
        *(undefined4 *)((int)auStack_98 + uVar11 + 0xc) = uVar17;
        *(undefined8 *)(iVar19 + 0xa8) = 0xd;
        *(size_t *)(iVar19 + 0xb0) = __n;
        *(undefined4 *)(iVar19 + 0xb4) = 0;
        if (iVar24 == 0) {
          if (__n == 0) goto LAB_001087a0;
          uVar15 = (int)param_2 + (0xf - (int)param_3);
          bVar27 = 0x1d < uVar15;
          bVar26 = uVar15 == 0x1e;
          if (0x1e < uVar15) {
            bVar27 = 0xd < __n - 1;
            bVar26 = __n - 1 == 0xe;
          }
          if (!bVar27 || bVar26) {
            pbVar16 = (byte *)((int)param_3 + -1);
            pbVar25 = pbVar16 + __n;
            pbVar23 = (byte *)((int)param_2 + -1);
            pbVar6 = (byte *)((int)auStack_98 + uVar11 + 0xf);
            do {
              pbVar16 = pbVar16 + 1;
              bVar7 = *pbVar16;
              pbVar6 = pbVar6 + 1;
              pbVar23 = pbVar23 + 1;
              *pbVar23 = *pbVar6 ^ bVar7;
              *pbVar6 = bVar7;
            } while (pbVar16 != pbVar25);
          }
          else {
            uVar30 = *(undefined8 *)(param_3 + 2);
            uVar29 = *param_3;
            uVar2 = param_3[1];
            uVar3 = param_3[2];
            uVar4 = param_3[3];
            puVar13 = (uint *)((int)auStack_98 + uVar11 + 0x10);
            uVar14 = __n >> 4;
            uVar15 = *puVar13;
            uVar18 = *(uint *)((int)auStack_98 + uVar11 + 0x14);
            uVar10 = *(uint *)((int)auStack_78 + (uVar11 - 8));
            uVar28 = *(uint *)((int)auStack_78 + (uVar11 - 4));
            *(undefined8 *)puVar13 = *(undefined8 *)param_3;
            *(undefined8 *)((int)auStack_78 + (uVar11 - 8)) = uVar30;
            *param_2 = uVar15 ^ uVar29;
            param_2[1] = uVar18 ^ uVar2;
            param_2[2] = uVar10 ^ uVar3;
            param_2[3] = uVar28 ^ uVar4;
            if (uVar14 != 1) {
              uVar30 = *(undefined8 *)(param_3 + 6);
              uVar29 = param_3[4];
              uVar2 = param_3[5];
              uVar3 = param_3[6];
              uVar4 = param_3[7];
              uVar15 = *(uint *)((int)auStack_78 + uVar11);
              uVar18 = *(uint *)((int)auStack_78 + uVar11 + 4);
              uVar10 = *(uint *)((int)auStack_78 + uVar11 + 8);
              uVar28 = *(uint *)((int)auStack_68 + (uVar11 - 4));
              *(undefined8 *)((int)auStack_78 + uVar11) = *(undefined8 *)(param_3 + 4);
              *(undefined8 *)((int)auStack_78 + uVar11 + 8) = uVar30;
              param_2[4] = uVar15 ^ uVar29;
              param_2[5] = uVar18 ^ uVar2;
              param_2[6] = uVar10 ^ uVar3;
              param_2[7] = uVar28 ^ uVar4;
              if (uVar14 != 2) {
                uVar30 = *(undefined8 *)(param_3 + 10);
                uVar29 = param_3[8];
                uVar2 = param_3[9];
                uVar3 = param_3[10];
                uVar4 = param_3[0xb];
                uVar15 = *(uint *)((int)auStack_68 + uVar11);
                uVar18 = *(uint *)((int)auStack_68 + uVar11 + 4);
                uVar10 = *(uint *)((int)auStack_68 + uVar11 + 8);
                uVar28 = *(uint *)((int)auStack_58 + (uVar11 - 4));
                *(undefined8 *)((int)auStack_68 + uVar11) = *(undefined8 *)(param_3 + 8);
                *(undefined8 *)((int)auStack_68 + uVar11 + 8) = uVar30;
                param_2[8] = uVar15 ^ uVar29;
                param_2[9] = uVar18 ^ uVar2;
                param_2[10] = uVar10 ^ uVar3;
                param_2[0xb] = uVar28 ^ uVar4;
                if (uVar14 == 4) {
                  uVar30 = *(undefined8 *)(param_3 + 0xe);
                  uVar29 = param_3[0xc];
                  uVar2 = param_3[0xd];
                  uVar3 = param_3[0xe];
                  uVar4 = param_3[0xf];
                  uVar15 = *(uint *)((int)auStack_58 + uVar11);
                  uVar18 = *(uint *)((int)auStack_58 + uVar11 + 4);
                  uVar10 = *(uint *)((int)auStack_58 + uVar11 + 8);
                  uVar28 = *(uint *)((int)auStack_58 + uVar11 + 0xc);
                  *(undefined8 *)((int)auStack_58 + uVar11) = *(undefined8 *)(param_3 + 0xc);
                  *(undefined8 *)((int)auStack_58 + uVar11 + 8) = uVar30;
                  param_2[0xc] = uVar15 ^ uVar29;
                  param_2[0xd] = uVar18 ^ uVar2;
                  param_2[0xe] = uVar10 ^ uVar3;
                  param_2[0xf] = uVar28 ^ uVar4;
                  goto LAB_00108226;
                }
              }
            }
            uVar15 = __n & 0xfffffff0;
            if ((__n & 0xf) != 0) {
              bVar7 = *(byte *)((int)param_3 + uVar15);
              uVar18 = uVar15 + 1;
              bVar1 = *(byte *)((int)puVar5 + uVar15);
              *(byte *)((int)puVar5 + uVar15) = bVar7;
              *(byte *)((int)param_2 + uVar15) = bVar7 ^ bVar1;
              if (uVar18 < __n) {
                bVar7 = *(byte *)((int)param_3 + uVar18);
                uVar10 = uVar15 + 2;
                bVar1 = *(byte *)((int)puVar5 + uVar18);
                *(byte *)((int)puVar5 + uVar18) = bVar7;
                *(byte *)((int)param_2 + uVar18) = bVar7 ^ bVar1;
                if (uVar10 < __n) {
                  bVar7 = *(byte *)((int)param_3 + uVar10);
                  uVar18 = uVar15 + 3;
                  bVar1 = *(byte *)((int)puVar5 + uVar10);
                  *(byte *)((int)puVar5 + uVar10) = bVar7;
                  *(byte *)((int)param_2 + uVar10) = bVar7 ^ bVar1;
                  if (uVar18 < __n) {
                    bVar7 = *(byte *)((int)param_3 + uVar18);
                    uVar10 = uVar15 + 4;
                    bVar1 = *(byte *)((int)puVar5 + uVar18);
                    *(byte *)((int)puVar5 + uVar18) = bVar7;
                    *(byte *)((int)param_2 + uVar18) = bVar7 ^ bVar1;
                    if (uVar10 < __n) {
                      bVar7 = *(byte *)((int)param_3 + uVar10);
                      uVar18 = uVar15 + 5;
                      bVar1 = *(byte *)((int)puVar5 + uVar10);
                      *(byte *)((int)puVar5 + uVar10) = bVar7;
                      *(byte *)((int)param_2 + uVar10) = bVar7 ^ bVar1;
                      if (uVar18 < __n) {
                        bVar7 = *(byte *)((int)param_3 + uVar18);
                        uVar10 = uVar15 + 6;
                        bVar1 = *(byte *)((int)puVar5 + uVar18);
                        *(byte *)((int)puVar5 + uVar18) = bVar7;
                        *(byte *)((int)param_2 + uVar18) = bVar7 ^ bVar1;
                        if (uVar10 < __n) {
                          bVar7 = *(byte *)((int)param_3 + uVar10);
                          uVar18 = uVar15 + 7;
                          bVar1 = *(byte *)((int)puVar5 + uVar10);
                          *(byte *)((int)puVar5 + uVar10) = bVar7;
                          *(byte *)((int)param_2 + uVar10) = bVar7 ^ bVar1;
                          if (uVar18 < __n) {
                            bVar7 = *(byte *)((int)param_3 + uVar18);
                            uVar10 = uVar15 + 8;
                            bVar1 = *(byte *)((int)puVar5 + uVar18);
                            *(byte *)((int)puVar5 + uVar18) = bVar7;
                            *(byte *)((int)param_2 + uVar18) = bVar7 ^ bVar1;
                            if (uVar10 < __n) {
                              bVar7 = *(byte *)((int)param_3 + uVar10);
                              uVar18 = uVar15 + 9;
                              bVar1 = *(byte *)((int)puVar5 + uVar10);
                              *(byte *)((int)puVar5 + uVar10) = bVar7;
                              *(byte *)((int)param_2 + uVar10) = bVar7 ^ bVar1;
                              if (uVar18 < __n) {
                                bVar7 = *(byte *)((int)param_3 + uVar18);
                                uVar10 = uVar15 + 10;
                                bVar1 = *(byte *)((int)puVar5 + uVar18);
                                *(byte *)((int)puVar5 + uVar18) = bVar7;
                                *(byte *)((int)param_2 + uVar18) = bVar7 ^ bVar1;
                                if (uVar10 < __n) {
                                  bVar7 = *(byte *)((int)param_3 + uVar10);
                                  uVar18 = uVar15 + 0xb;
                                  bVar1 = *(byte *)((int)puVar5 + uVar10);
                                  *(byte *)((int)puVar5 + uVar10) = bVar7;
                                  *(byte *)((int)param_2 + uVar10) = bVar7 ^ bVar1;
                                  if (uVar18 < __n) {
                                    bVar7 = *(byte *)((int)param_3 + uVar18);
                                    uVar10 = uVar15 + 0xc;
                                    bVar1 = *(byte *)((int)puVar5 + uVar18);
                                    *(byte *)((int)puVar5 + uVar18) = bVar7;
                                    *(byte *)((int)param_2 + uVar18) = bVar7 ^ bVar1;
                                    if (uVar10 < __n) {
                                      bVar7 = *(byte *)((int)param_3 + uVar10);
                                      uVar18 = uVar15 + 0xd;
                                      bVar1 = *(byte *)((int)puVar5 + uVar10);
                                      *(byte *)((int)puVar5 + uVar10) = bVar7;
                                      *(byte *)((int)param_2 + uVar10) = bVar7 ^ bVar1;
                                      if (uVar18 < __n) {
                                        bVar7 = *(byte *)((int)param_3 + uVar18);
                                        uVar15 = uVar15 + 0xe;
                                        bVar1 = *(byte *)((int)puVar5 + uVar18);
                                        *(byte *)((int)puVar5 + uVar18) = bVar7;
                                        *(byte *)((int)param_2 + uVar18) = bVar7 ^ bVar1;
                                        if (uVar15 < __n) {
                                          bVar7 = *(byte *)((int)param_3 + uVar15);
                                          bVar1 = *(byte *)((int)puVar5 + uVar15);
                                          *(byte *)((int)puVar5 + uVar15) = bVar7;
                                          *(byte *)((int)param_2 + uVar15) = bVar7 ^ bVar1;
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
          }
LAB_00108226:
          param_3 = (uint *)((int)param_3 + __n);
          iVar20 = __n + (-__n & 0xf);
          param_2 = (uint *)((int)param_2 + __n);
          puVar22 = (undefined4 *)((int)puVar5 + iVar20);
          iVar20 = iVar20 + 0x20;
          puVar5 = (undefined4 *)((int)puVar5 + __n);
          __n = -__n & 0xf;
        }
        else {
          if (__n != 0) {
            uVar15 = (int)param_2 + (0xf - (int)param_3);
            bVar27 = 0x1d < uVar15;
            bVar26 = uVar15 == 0x1e;
            if (0x1e < uVar15) {
              bVar27 = 0xd < __n - 1;
              bVar26 = __n - 1 == 0xe;
            }
            if (!bVar27 || bVar26) {
              pbVar6 = (byte *)((int)param_3 + -1);
              pbVar23 = (byte *)((int)param_2 + -1);
              pbVar16 = (byte *)((int)auStack_98 + uVar11 + 0xf);
              pbVar25 = pbVar16 + __n;
              do {
                pbVar16 = pbVar16 + 1;
                bVar7 = *pbVar16;
                pbVar6 = pbVar6 + 1;
                bVar1 = *pbVar6;
                *pbVar16 = bVar1 ^ bVar7;
                pbVar23 = pbVar23 + 1;
                *pbVar23 = bVar1 ^ bVar7;
              } while (pbVar16 != pbVar25);
            }
            else {
              puVar13 = (uint *)((int)auStack_98 + uVar11 + 0x10);
              uVar15 = __n >> 4;
              uVar18 = *puVar13 ^ *param_3;
              uVar10 = *(uint *)((int)auStack_98 + uVar11 + 0x14) ^ param_3[1];
              uVar28 = *(uint *)((int)auStack_78 + (uVar11 - 8)) ^ param_3[2];
              uVar29 = *(uint *)((int)auStack_78 + (uVar11 - 4)) ^ param_3[3];
              *puVar13 = uVar18;
              *(uint *)((int)auStack_98 + uVar11 + 0x14) = uVar10;
              *(uint *)((int)auStack_78 + (uVar11 - 8)) = uVar28;
              *(uint *)((int)auStack_78 + (uVar11 - 4)) = uVar29;
              *param_2 = uVar18;
              param_2[1] = uVar10;
              param_2[2] = uVar28;
              param_2[3] = uVar29;
              if (uVar15 != 1) {
                uVar18 = *(uint *)((int)auStack_78 + uVar11) ^ param_3[4];
                uVar10 = *(uint *)((int)auStack_78 + uVar11 + 4) ^ param_3[5];
                uVar28 = *(uint *)((int)auStack_78 + uVar11 + 8) ^ param_3[6];
                uVar29 = *(uint *)((int)auStack_68 + (uVar11 - 4)) ^ param_3[7];
                *(uint *)((int)auStack_78 + uVar11) = uVar18;
                *(uint *)((int)auStack_78 + uVar11 + 4) = uVar10;
                *(uint *)((int)auStack_78 + uVar11 + 8) = uVar28;
                *(uint *)((int)auStack_68 + (uVar11 - 4)) = uVar29;
                param_2[4] = uVar18;
                param_2[5] = uVar10;
                param_2[6] = uVar28;
                param_2[7] = uVar29;
                if (uVar15 != 2) {
                  uVar18 = *(uint *)((int)auStack_68 + uVar11) ^ param_3[8];
                  uVar10 = *(uint *)((int)auStack_68 + uVar11 + 4) ^ param_3[9];
                  uVar28 = *(uint *)((int)auStack_68 + uVar11 + 8) ^ param_3[10];
                  uVar29 = *(uint *)((int)auStack_58 + (uVar11 - 4)) ^ param_3[0xb];
                  *(uint *)((int)auStack_68 + uVar11) = uVar18;
                  *(uint *)((int)auStack_68 + uVar11 + 4) = uVar10;
                  *(uint *)((int)auStack_68 + uVar11 + 8) = uVar28;
                  *(uint *)((int)auStack_58 + (uVar11 - 4)) = uVar29;
                  param_2[8] = uVar18;
                  param_2[9] = uVar10;
                  param_2[10] = uVar28;
                  param_2[0xb] = uVar29;
                  if (uVar15 == 4) {
                    uVar15 = param_3[0xc] ^ *(uint *)((int)auStack_58 + uVar11);
                    uVar18 = param_3[0xd] ^ *(uint *)((int)auStack_58 + uVar11 + 4);
                    uVar10 = param_3[0xe] ^ *(uint *)((int)auStack_58 + uVar11 + 8);
                    uVar28 = param_3[0xf] ^ *(uint *)((int)auStack_58 + uVar11 + 0xc);
                    *(uint *)((int)auStack_58 + uVar11) = uVar15;
                    *(uint *)((int)auStack_58 + uVar11 + 4) = uVar18;
                    *(uint *)((int)auStack_58 + uVar11 + 8) = uVar10;
                    *(uint *)((int)auStack_58 + uVar11 + 0xc) = uVar28;
                    param_2[0xc] = uVar15;
                    param_2[0xd] = uVar18;
                    param_2[0xe] = uVar10;
                    param_2[0xf] = uVar28;
                    goto LAB_00108226;
                  }
                }
              }
              uVar15 = __n & 0xfffffff0;
              if ((__n & 0xf) != 0) {
                uVar18 = uVar15 + 1;
                bVar7 = *(byte *)((int)param_3 + uVar15) ^ *(byte *)((int)puVar5 + uVar15);
                *(byte *)((int)puVar5 + uVar15) = bVar7;
                *(byte *)((int)param_2 + uVar15) = bVar7;
                if (uVar18 < __n) {
                  uVar10 = uVar15 + 2;
                  bVar7 = *(byte *)((int)param_3 + uVar18) ^ *(byte *)((int)puVar5 + uVar18);
                  *(byte *)((int)puVar5 + uVar18) = bVar7;
                  *(byte *)((int)param_2 + uVar18) = bVar7;
                  if (uVar10 < __n) {
                    uVar18 = uVar15 + 3;
                    bVar7 = *(byte *)((int)param_3 + uVar10) ^ *(byte *)((int)puVar5 + uVar10);
                    *(byte *)((int)puVar5 + uVar10) = bVar7;
                    *(byte *)((int)param_2 + uVar10) = bVar7;
                    if (uVar18 < __n) {
                      uVar10 = uVar15 + 4;
                      bVar7 = *(byte *)((int)param_3 + uVar18) ^ *(byte *)((int)puVar5 + uVar18);
                      *(byte *)((int)puVar5 + uVar18) = bVar7;
                      *(byte *)((int)param_2 + uVar18) = bVar7;
                      if (uVar10 < __n) {
                        uVar18 = uVar15 + 5;
                        bVar7 = *(byte *)((int)param_3 + uVar10) ^ *(byte *)((int)puVar5 + uVar10);
                        *(byte *)((int)puVar5 + uVar10) = bVar7;
                        *(byte *)((int)param_2 + uVar10) = bVar7;
                        if (uVar18 < __n) {
                          uVar10 = uVar15 + 6;
                          bVar7 = *(byte *)((int)param_3 + uVar18) ^ *(byte *)((int)puVar5 + uVar18)
                          ;
                          *(byte *)((int)puVar5 + uVar18) = bVar7;
                          *(byte *)((int)param_2 + uVar18) = bVar7;
                          if (uVar10 < __n) {
                            uVar18 = uVar15 + 7;
                            bVar7 = *(byte *)((int)param_3 + uVar10) ^
                                    *(byte *)((int)puVar5 + uVar10);
                            *(byte *)((int)puVar5 + uVar10) = bVar7;
                            *(byte *)((int)param_2 + uVar10) = bVar7;
                            if (uVar18 < __n) {
                              uVar10 = uVar15 + 8;
                              bVar7 = *(byte *)((int)param_3 + uVar18) ^
                                      *(byte *)((int)puVar5 + uVar18);
                              *(byte *)((int)puVar5 + uVar18) = bVar7;
                              *(byte *)((int)param_2 + uVar18) = bVar7;
                              if (uVar10 < __n) {
                                uVar18 = uVar15 + 9;
                                bVar7 = *(byte *)((int)param_3 + uVar10) ^
                                        *(byte *)((int)puVar5 + uVar10);
                                *(byte *)((int)puVar5 + uVar10) = bVar7;
                                *(byte *)((int)param_2 + uVar10) = bVar7;
                                if (uVar18 < __n) {
                                  uVar10 = uVar15 + 10;
                                  bVar7 = *(byte *)((int)param_3 + uVar18) ^
                                          *(byte *)((int)puVar5 + uVar18);
                                  *(byte *)((int)puVar5 + uVar18) = bVar7;
                                  *(byte *)((int)param_2 + uVar18) = bVar7;
                                  if (uVar10 < __n) {
                                    uVar18 = uVar15 + 0xb;
                                    bVar7 = *(byte *)((int)param_3 + uVar10) ^
                                            *(byte *)((int)puVar5 + uVar10);
                                    *(byte *)((int)puVar5 + uVar10) = bVar7;
                                    *(byte *)((int)param_2 + uVar10) = bVar7;
                                    if (uVar18 < __n) {
                                      uVar10 = uVar15 + 0xc;
                                      bVar7 = *(byte *)((int)param_3 + uVar18) ^
                                              *(byte *)((int)puVar5 + uVar18);
                                      *(byte *)((int)puVar5 + uVar18) = bVar7;
                                      *(byte *)((int)param_2 + uVar18) = bVar7;
                                      if (uVar10 < __n) {
                                        uVar18 = uVar15 + 0xd;
                                        bVar7 = *(byte *)((int)param_3 + uVar10) ^
                                                *(byte *)((int)puVar5 + uVar10);
                                        *(byte *)((int)puVar5 + uVar10) = bVar7;
                                        *(byte *)((int)param_2 + uVar10) = bVar7;
                                        if (uVar18 < __n) {
                                          uVar15 = uVar15 + 0xe;
                                          bVar7 = *(byte *)((int)param_3 + uVar18) ^
                                                  *(byte *)((int)puVar5 + uVar18);
                                          *(byte *)((int)puVar5 + uVar18) = bVar7;
                                          *(byte *)((int)param_2 + uVar18) = bVar7;
                                          if (uVar15 < __n) {
                                            bVar7 = *(byte *)((int)param_3 + uVar15) ^
                                                    *(byte *)((int)puVar5 + uVar15);
                                            *(byte *)((int)puVar5 + uVar15) = bVar7;
                                            *(byte *)((int)param_2 + uVar15) = bVar7;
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
            }
            goto LAB_00108226;
          }
LAB_001087a0:
          iVar20 = 0x20;
          puVar22 = puVar5;
        }
        len = 0x80;
        memset(puVar5,0,__n);
        puVar5 = puVar22;
        local_d4 = (undefined4 *)((int)auStack_98 + uVar11);
      }
      else {
        puVar22 = (undefined4 *)(iVar19 + 0x20);
        *puVar22 = 0;
        iVar24 = iVar19 + 0xd0;
        FUN_00099d40(puVar8,&DAT_00197e48,0x40,iVar19,puVar22);
        FUN_00130164(iVar24,puVar8);
        *(undefined4 *)(iVar19 + 0x20) = 1;
        *(undefined4 *)(iVar19 + 0x70) = 0;
        FUN_001301b4(iVar24,iVar19 + 0x94,0x10);
        iVar20 = *(int *)(param_1 + 8);
        *(size_t *)(iVar19 + 0xb0) = __n;
        *(undefined4 *)(iVar19 + 0xb4) = 0;
        *(undefined4 *)(iVar19 + 0xa8) = 0xd;
        *(undefined4 *)(iVar19 + 0xac) = 0;
        if (iVar20 == 0) {
          FUN_001301b4(iVar24,param_3,__n);
          FUN_00099d40(param_2,param_3,__n,iVar19,puVar22);
        }
        else {
          FUN_00099d40(param_2,param_3,__n,iVar19,puVar22);
          FUN_001301b4(iVar24,param_2,__n);
        }
        param_3 = (uint *)((int)param_3 + __n);
        param_2 = (uint *)((int)param_2 + __n);
        iVar20 = 0x10;
        len = 0x40;
        FUN_001301b4(iVar24,&DAT_00197e48,-__n & 0xf);
        local_d4 = puVar5;
      }
      local_dc = iVar19 + 0xd0;
      uVar12 = *(undefined4 *)(iVar19 + 0xa8);
      uVar17 = *(undefined4 *)(iVar19 + 0xb0);
      uVar9 = *(undefined4 *)(iVar19 + 0xb4);
      puVar5[1] = *(undefined4 *)(iVar19 + 0xac);
      puVar5[2] = uVar17;
      puVar5[3] = uVar9;
      *puVar5 = uVar12;
      FUN_001301b4(local_dc,local_d4,iVar20);
      OPENSSL_cleanse(puVar8,len);
      puVar5 = (undefined4 *)(iVar19 + 0x84);
      if (*(int *)(param_1 + 8) == 0) {
        puVar5 = local_d4;
      }
      FUN_00130234(local_dc,puVar5);
      *(undefined4 *)(iVar19 + 200) = 0xffffffff;
      if (*(int *)(param_1 + 8) == 0) {
        iVar19 = CRYPTO_memcmp(local_d4,param_3,0x10);
        if (iVar19 == 0) {
          return param_4;
        }
        memset((void *)((0x10 - param_4) + (int)param_2),0,param_4 - 0x10);
        return 0xffffffff;
      }
      goto LAB_00108276;
    }
    *(undefined4 *)(iVar19 + 0x20) = 0;
    FUN_00099d40(iVar19 + 0x30,&DAT_00197e48,0x40,iVar19,iVar19 + 0x20);
    FUN_00130164(iVar19 + 0xd0,iVar19 + 0x30);
    *(undefined4 *)(iVar19 + 0x20) = 1;
    *(undefined4 *)(iVar19 + 0xbc) = 1;
    *(undefined4 *)(iVar19 + 0x70) = 0;
    *(undefined4 *)(iVar19 + 0xa8) = 0;
    *(undefined4 *)(iVar19 + 0xac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar19 + 0xb0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar19 + 0xb4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (__n != 0xffffffff) {
      FUN_001301b4(iVar19 + 0xd0,iVar19 + 0x94,0xd);
      *(undefined4 *)(iVar19 + 0xb8) = 1;
      *(undefined4 *)(iVar19 + 0xa8) = 0xd;
      *(undefined4 *)(iVar19 + 0xac) = 0;
    }
  }
  if (param_3 == (uint *)0x0) {
    b = (void *)0x0;
    pvVar21 = b;
    if (*(int *)(iVar19 + 0xb8) != 0) goto LAB_00108044;
    uVar11 = *(uint *)(iVar19 + 0xb0);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_001301b4(iVar19 + 0xd0,param_3,param_4);
      uVar11 = *(uint *)(iVar19 + 0xa8);
      *(undefined4 *)(iVar19 + 0xb8) = 1;
      *(uint *)(iVar19 + 0xa8) = uVar11 + param_4;
      *(uint *)(iVar19 + 0xac) = *(int *)(iVar19 + 0xac) + (uint)CARRY4(uVar11,param_4);
      return param_4;
    }
    if (*(int *)(iVar19 + 0xb8) != 0) {
      uVar11 = *(uint *)(iVar19 + 0xa8) & 0xf;
      if (uVar11 != 0) {
        FUN_001301b4(iVar19 + 0xd0,&DAT_00197e48,0x10 - uVar11);
      }
      *(undefined4 *)(iVar19 + 0xb8) = 0;
    }
    *(undefined4 *)(iVar19 + 200) = 0xffffffff;
    if (__n == 0xffffffff) {
      __n = param_4;
    }
    else if (__n + 0x10 != param_4) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 8) == 0) {
      FUN_001301b4(iVar19 + 0xd0,param_3,__n);
      FUN_001079bc(param_1,param_2,param_3,__n);
      uVar11 = *(uint *)(iVar19 + 0xb0);
      *(uint *)(iVar19 + 0xb0) = uVar11 + __n;
      *(uint *)(iVar19 + 0xb4) = *(int *)(iVar19 + 0xb4) + (uint)CARRY4(uVar11,__n);
    }
    else {
      FUN_001079bc(param_1,param_2,param_3,__n);
      FUN_001301b4(iVar19 + 0xd0,param_2,__n);
      uVar11 = *(uint *)(iVar19 + 0xb0);
      *(uint *)(iVar19 + 0xb0) = uVar11 + __n;
      *(uint *)(iVar19 + 0xb4) = *(int *)(iVar19 + 0xb4) + (uint)CARRY4(uVar11,__n);
    }
    if (__n == param_4) {
      return param_4;
    }
    b = (void *)((int)param_3 + __n);
    param_2 = (uint *)((int)param_2 + __n);
    pvVar21 = (void *)0x1;
    if (*(int *)(iVar19 + 0xb8) != 0) {
LAB_00108044:
      uVar11 = *(uint *)(iVar19 + 0xa8) & 0xf;
      if (uVar11 != 0) {
        FUN_001301b4(iVar19 + 0xd0,&DAT_00197e48,0x10 - uVar11);
      }
      *(undefined4 *)(iVar19 + 0xb8) = 0;
    }
    uVar11 = *(uint *)(iVar19 + 0xb0);
  }
  if ((uVar11 & 0xf) != 0) {
    FUN_001301b4(iVar19 + 0xd0,&DAT_00197e48,0x10 - (uVar11 & 0xf));
  }
  FUN_001301b4(iVar19 + 0xd0,iVar19 + 0xa8,0x10);
  puVar8 = (undefined1 *)(iVar19 + 0x84);
  if (*(int *)(param_1 + 8) == 0) {
    puVar8 = auStack_c8;
  }
  FUN_00130234(iVar19 + 0xd0,puVar8);
  *(undefined4 *)(iVar19 + 0xbc) = 0;
  if (pvVar21 == (void *)0x0) {
    if (*(int *)(param_1 + 8) != 0) {
      return param_4;
    }
    iVar19 = CRYPTO_memcmp(auStack_c8,(void *)(iVar19 + 0x84),*(size_t *)(iVar19 + 0xc0));
    if (iVar19 == 0) {
      return param_4;
    }
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar19 = CRYPTO_memcmp(auStack_c8,b,0x10);
    if (iVar19 == 0) {
      return param_4;
    }
    memset((void *)((int)param_2 - __n),0,__n);
    return 0xffffffff;
  }
LAB_00108276:
  uVar11 = *(uint *)(iVar19 + 0x88);
  uVar15 = *(uint *)(iVar19 + 0x8c);
  uVar18 = *(uint *)(iVar19 + 0x90);
  *param_2 = *(uint *)(iVar19 + 0x84);
  param_2[1] = uVar11;
  param_2[2] = uVar15;
  param_2[3] = uVar18;
  return param_4;
}
