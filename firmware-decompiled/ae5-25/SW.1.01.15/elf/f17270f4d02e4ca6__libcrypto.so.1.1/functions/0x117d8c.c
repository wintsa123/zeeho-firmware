// 功能：实现 CRYPTO_cbc128_decrypt：处理相关业务逻辑；调用 CONCAT17、CONCAT16、CONCAT15，操作全局量 LAB_0011839c、LAB_00117e60，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_cbc128_decrypt
// 地址：0x117d8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_cbc128_decrypt
               (ulonglong *param_1,ulonglong *param_2,uint param_3,undefined4 param_4,
               ulonglong *param_5,code *param_6)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  byte *pbVar11;
  ulonglong *puVar12;
  bool bVar13;
  bool bVar14;
  ulonglong uVar15;
  uint local_44;
  byte local_38;
  byte bStack_37;
  byte bStack_36;
  byte bStack_35;
  byte bStack_34;
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  undefined4 local_30;
  undefined4 local_2c;

  if (param_3 == 0) {
    return;
  }
  puVar10 = param_2;
  if (param_1 == param_2) {
    if ((((uint)param_2 | (uint)param_5) & 3) == 0) {
      if (0xf < param_3) {
        local_44 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
        puVar9 = (ulonglong *)((int)param_1 + local_44);
        puVar10 = param_1 + 2;
        puVar7 = param_1 + 2;
        do {
          (*param_6)(param_1,&local_38,param_4);
          uVar15 = *param_1;
          bVar13 = puVar10 != puVar9;
          *(uint *)(puVar7 + -2) =
               CONCAT13(bStack_35,CONCAT12(bStack_36,CONCAT11(bStack_37,local_38))) ^ (uint)*param_5
          ;
          *(uint *)param_5 = (uint)uVar15;
          uVar2 = *(uint *)((int)param_1 + 4);
          *(uint *)((int)puVar7 + -0xc) =
               *(uint *)((int)param_5 + 4) ^
               CONCAT13(bStack_31,CONCAT12(bStack_32,CONCAT11(bStack_33,bStack_34)));
          *(uint *)((int)param_5 + 4) = uVar2;
          uVar15 = param_1[1];
          *(uint *)(puVar7 + -1) = (uint)param_5[1] ^ local_30;
          *(uint *)(param_5 + 1) = (uint)uVar15;
          uVar2 = *(uint *)((int)param_1 + 0xc);
          *(uint *)((int)puVar7 + -4) = *(uint *)((int)param_5 + 0xc) ^ local_2c;
          *(uint *)((int)param_5 + 0xc) = uVar2;
          param_1 = puVar10;
          puVar10 = puVar10 + 2;
          puVar7 = puVar7 + 2;
        } while (bVar13);
LAB_0011839c:
        param_3 = param_3 & 0xf;
        puVar10 = (ulonglong *)((int)param_2 + local_44);
        goto LAB_00117e60;
      }
    }
    else if (0xf < param_3) {
      local_44 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
      puVar9 = (ulonglong *)((int)param_1 + local_44);
      puVar10 = param_1 + 2;
      puVar7 = param_1 + 2;
      while( true ) {
        (*param_6)(param_1,&local_38,param_4);
        uVar15 = *param_1;
        *(byte *)(puVar7 + -2) = local_38 ^ (byte)*param_5;
        *(byte *)param_5 = (byte)uVar15;
        bVar1 = *(byte *)((int)param_1 + 1);
        *(byte *)((int)puVar7 + -0xf) = bStack_37 ^ *(byte *)((int)param_5 + 1);
        *(byte *)((int)param_5 + 1) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 2);
        *(byte *)((int)puVar7 + -0xe) = bStack_36 ^ *(byte *)((int)param_5 + 2);
        *(byte *)((int)param_5 + 2) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 3);
        *(byte *)((int)puVar7 + -0xd) = bStack_35 ^ *(byte *)((int)param_5 + 3);
        *(byte *)((int)param_5 + 3) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 4);
        *(byte *)((int)puVar7 + -0xc) = bStack_34 ^ *(byte *)((int)param_5 + 4);
        *(byte *)((int)param_5 + 4) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 5);
        *(byte *)((int)puVar7 + -0xb) = bStack_33 ^ *(byte *)((int)param_5 + 5);
        *(byte *)((int)param_5 + 5) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 6);
        *(byte *)((int)puVar7 + -10) = bStack_32 ^ *(byte *)((int)param_5 + 6);
        *(byte *)((int)param_5 + 6) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 7);
        *(byte *)((int)puVar7 + -9) = bStack_31 ^ *(byte *)((int)param_5 + 7);
        *(byte *)((int)param_5 + 7) = bVar1;
        uVar15 = param_1[1];
        *(byte *)(puVar7 + -1) = (byte)local_30 ^ (byte)param_5[1];
        *(byte *)(param_5 + 1) = (byte)uVar15;
        bVar1 = *(byte *)((int)param_1 + 9);
        *(byte *)((int)puVar7 + -7) = local_30._1_1_ ^ *(byte *)((int)param_5 + 9);
        *(byte *)((int)param_5 + 9) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 10);
        *(byte *)((int)puVar7 + -6) = local_30._2_1_ ^ *(byte *)((int)param_5 + 10);
        *(byte *)((int)param_5 + 10) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 0xb);
        *(byte *)((int)puVar7 + -5) = local_30._3_1_ ^ *(byte *)((int)param_5 + 0xb);
        *(byte *)((int)param_5 + 0xb) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 0xc);
        *(byte *)((int)puVar7 + -4) = (byte)local_2c ^ *(byte *)((int)param_5 + 0xc);
        *(byte *)((int)param_5 + 0xc) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 0xd);
        *(byte *)((int)puVar7 + -3) = local_2c._1_1_ ^ *(byte *)((int)param_5 + 0xd);
        *(byte *)((int)param_5 + 0xd) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 0xe);
        *(byte *)((int)puVar7 + -2) = local_2c._2_1_ ^ *(byte *)((int)param_5 + 0xe);
        *(byte *)((int)param_5 + 0xe) = bVar1;
        bVar1 = *(byte *)((int)param_1 + 0xf);
        *(byte *)((int)puVar7 + -1) = local_2c._3_1_ ^ *(byte *)((int)param_5 + 0xf);
        *(byte *)((int)param_5 + 0xf) = bVar1;
        if (puVar10 == puVar9) break;
        param_1 = puVar10;
        puVar10 = puVar10 + 2;
        puVar7 = puVar7 + 2;
      }
      goto LAB_0011839c;
    }
  }
  else {
    if ((((uint)param_2 | (uint)param_5 | (uint)param_1) & 3) == 0) {
      if (param_3 < 0x10) goto LAB_00118568;
      local_44 = param_3 - 0x10 >> 4;
      iVar4 = local_44 + 1;
      puVar8 = param_1 + iVar4 * 2;
      puVar9 = param_1;
      puVar7 = param_5;
      do {
        puVar12 = puVar9;
        (*param_6)(puVar12,puVar10,param_4);
        *(uint *)puVar10 = (uint)*puVar10 ^ (uint)*puVar7;
        *(uint *)((int)puVar10 + 4) = *(uint *)((int)puVar7 + 4) ^ *(uint *)((int)puVar10 + 4);
        *(uint *)(puVar10 + 1) = (uint)puVar7[1] ^ (uint)puVar10[1];
        *(uint *)((int)puVar10 + 0xc) = *(uint *)((int)puVar10 + 0xc) ^ *(uint *)((int)puVar7 + 0xc)
        ;
        puVar9 = puVar12 + 2;
        puVar7 = puVar12;
        puVar10 = puVar10 + 2;
      } while (puVar12 + 2 != puVar8);
LAB_00117e38:
      param_3 = param_3 & 0xf;
      puVar9 = param_1 + local_44 * 2;
      param_1 = puVar8;
      puVar10 = param_2 + iVar4 * 2;
    }
    else {
      if (0xf < param_3) {
        local_44 = param_3 - 0x10 >> 4;
        iVar4 = local_44 + 1;
        puVar8 = param_1 + iVar4 * 2;
        puVar9 = param_5;
        puVar7 = param_1;
        do {
          (*param_6)(puVar7,puVar10,param_4);
          puVar12 = puVar7 + 2;
          *(byte *)puVar10 = (byte)*puVar10 ^ (byte)*puVar9;
          *(byte *)((int)puVar10 + 1) = *(byte *)((int)puVar10 + 1) ^ *(byte *)((int)puVar9 + 1);
          *(byte *)((int)puVar10 + 2) = *(byte *)((int)puVar10 + 2) ^ *(byte *)((int)puVar9 + 2);
          *(byte *)((int)puVar10 + 3) = *(byte *)((int)puVar10 + 3) ^ *(byte *)((int)puVar9 + 3);
          *(byte *)((int)puVar10 + 4) = *(byte *)((int)puVar10 + 4) ^ *(byte *)((int)puVar9 + 4);
          *(byte *)((int)puVar10 + 5) = *(byte *)((int)puVar10 + 5) ^ *(byte *)((int)puVar9 + 5);
          *(byte *)((int)puVar10 + 6) = *(byte *)((int)puVar10 + 6) ^ *(byte *)((int)puVar9 + 6);
          *(byte *)((int)puVar10 + 7) = *(byte *)((int)puVar10 + 7) ^ *(byte *)((int)puVar9 + 7);
          *(byte *)(puVar10 + 1) = (byte)puVar10[1] ^ (byte)puVar9[1];
          *(byte *)((int)puVar10 + 9) = *(byte *)((int)puVar10 + 9) ^ *(byte *)((int)puVar9 + 9);
          *(byte *)((int)puVar10 + 10) = *(byte *)((int)puVar10 + 10) ^ *(byte *)((int)puVar9 + 10);
          *(byte *)((int)puVar10 + 0xb) =
               *(byte *)((int)puVar10 + 0xb) ^ *(byte *)((int)puVar9 + 0xb);
          *(byte *)((int)puVar10 + 0xc) =
               *(byte *)((int)puVar10 + 0xc) ^ *(byte *)((int)puVar9 + 0xc);
          *(byte *)((int)puVar10 + 0xd) =
               *(byte *)((int)puVar10 + 0xd) ^ *(byte *)((int)puVar9 + 0xd);
          *(byte *)((int)puVar10 + 0xe) =
               *(byte *)((int)puVar10 + 0xe) ^ *(byte *)((int)puVar9 + 0xe);
          *(byte *)((int)puVar10 + 0xf) =
               *(byte *)((int)puVar10 + 0xf) ^ *(byte *)((int)puVar9 + 0xf);
          puVar9 = puVar7;
          puVar7 = puVar12;
          puVar10 = puVar10 + 2;
        } while (puVar12 != puVar8);
        goto LAB_00117e38;
      }
LAB_00118568:
      puVar9 = param_5;
    }
    uVar2 = *(uint *)((int)puVar9 + 4);
    uVar15 = puVar9[1];
    uVar5 = *(uint *)((int)puVar9 + 0xc);
    *(uint *)param_5 = (uint)*puVar9;
    *(uint *)((int)param_5 + 4) = uVar2;
    *(uint *)(param_5 + 1) = (uint)uVar15;
    *(uint *)((int)param_5 + 0xc) = uVar5;
    puVar9 = param_1;
LAB_00117e60:
    param_2 = puVar9;
    if (param_3 == 0) {
      return;
    }
  }
  (*param_6)(param_2,&local_38,param_4);
  pbVar6 = (byte *)((int)puVar10 + (7 - (int)param_5));
  if ((byte *)0xe < pbVar6) {
    pbVar6 = (byte *)((int)puVar10 + (7 - (int)param_2));
  }
  if ((byte *)((int)param_2 + (7 - (int)param_5)) < (byte *)0xf ||
      (param_3 < 8 || pbVar6 < &DAT_0000000f)) {
    uVar15 = *param_2;
    *(byte *)puVar10 = local_38 ^ (byte)*param_5;
    *(byte *)param_5 = (byte)uVar15;
    if (param_3 != 1) {
      bVar1 = *(byte *)((int)param_2 + 1);
      *(byte *)((int)puVar10 + 1) = bStack_37 ^ *(byte *)((int)param_5 + 1);
      *(byte *)((int)param_5 + 1) = bVar1;
      if (param_3 != 2) {
        bVar1 = *(byte *)((int)param_2 + 2);
        *(byte *)((int)puVar10 + 2) = bStack_36 ^ *(byte *)((int)param_5 + 2);
        *(byte *)((int)param_5 + 2) = bVar1;
        if (param_3 != 3) {
          bVar1 = *(byte *)((int)param_2 + 3);
          *(byte *)((int)puVar10 + 3) = bStack_35 ^ *(byte *)((int)param_5 + 3);
          *(byte *)((int)param_5 + 3) = bVar1;
          if (param_3 != 4) {
            bVar1 = *(byte *)((int)param_2 + 4);
            *(byte *)((int)puVar10 + 4) = bStack_34 ^ *(byte *)((int)param_5 + 4);
            *(byte *)((int)param_5 + 4) = bVar1;
            if (param_3 != 5) {
              bVar1 = *(byte *)((int)param_2 + 5);
              *(byte *)((int)puVar10 + 5) = bStack_33 ^ *(byte *)((int)param_5 + 5);
              *(byte *)((int)param_5 + 5) = bVar1;
              if (param_3 != 6) {
                bVar1 = *(byte *)((int)param_2 + 6);
                *(byte *)((int)puVar10 + 6) = bStack_32 ^ *(byte *)((int)param_5 + 6);
                *(byte *)((int)param_5 + 6) = bVar1;
                if (7 < param_3) {
                  bVar1 = *(byte *)((int)param_2 + 7);
                  *(byte *)((int)puVar10 + 7) = bStack_31 ^ *(byte *)((int)param_5 + 7);
                  *(byte *)((int)param_5 + 7) = bVar1;
                  if (8 < param_3) {
                    uVar15 = param_2[1];
                    *(byte *)(puVar10 + 1) = (byte)local_30 ^ (byte)param_5[1];
                    *(byte *)(param_5 + 1) = (byte)uVar15;
                    if (param_3 != 9) {
                      bVar1 = *(byte *)((int)param_2 + 9);
                      *(byte *)((int)puVar10 + 9) = local_30._1_1_ ^ *(byte *)((int)param_5 + 9);
                      *(byte *)((int)param_5 + 9) = bVar1;
                      if (param_3 != 10) {
                        bVar1 = *(byte *)((int)param_2 + 10);
                        *(byte *)((int)puVar10 + 10) = local_30._2_1_ ^ *(byte *)((int)param_5 + 10)
                        ;
                        *(byte *)((int)param_5 + 10) = bVar1;
                        if (param_3 != 0xb) {
                          bVar1 = *(byte *)((int)param_2 + 0xb);
                          *(byte *)((int)puVar10 + 0xb) =
                               local_30._3_1_ ^ *(byte *)((int)param_5 + 0xb);
                          *(byte *)((int)param_5 + 0xb) = bVar1;
                          if (param_3 != 0xc) {
                            bVar1 = *(byte *)((int)param_2 + 0xc);
                            *(byte *)((int)puVar10 + 0xc) =
                                 (byte)local_2c ^ *(byte *)((int)param_5 + 0xc);
                            *(byte *)((int)param_5 + 0xc) = bVar1;
                            if (param_3 != 0xd) {
                              bVar1 = *(byte *)((int)param_2 + 0xd);
                              *(byte *)((int)puVar10 + 0xd) =
                                   local_2c._1_1_ ^ *(byte *)((int)param_5 + 0xd);
                              *(byte *)((int)param_5 + 0xd) = bVar1;
                              if (param_3 == 0xf) {
                                bVar1 = *(byte *)((int)param_2 + 0xe);
                                *(byte *)((int)puVar10 + 0xe) =
                                     *(byte *)((int)param_5 + 0xe) ^ local_2c._2_1_;
                                *(byte *)((int)param_5 + 0xe) = bVar1;
                                *(byte *)((int)param_5 + 0xf) = *(byte *)((int)param_2 + 0xf);
                                return;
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
LAB_00118000:
    if (param_3 == 0) {
      param_3 = 1;
    }
    iVar4 = param_3 + 8;
    pbVar6 = (byte *)((int)param_5 + param_3);
    pbVar11 = (byte *)((int)param_2 + iVar4);
    pbVar3 = (byte *)((int)param_2 + param_3);
    bVar14 = pbVar3 <= (byte *)((int)param_5 + iVar4);
    bVar13 = (byte *)((int)param_5 + iVar4) == pbVar3;
    if (bVar14 && !bVar13) {
      bVar14 = pbVar6 <= pbVar11;
      bVar13 = pbVar11 == pbVar6;
    }
    if (8 < 0xf - param_3 && (!bVar14 || bVar13)) {
      *(undefined8 *)pbVar6 = *(undefined8 *)pbVar3;
      if (param_3 == 8) {
        return;
      }
      *(byte *)((int)param_5 + iVar4) = *pbVar11;
      if (param_3 == 7) {
        return;
      }
      *(byte *)((int)param_5 + param_3 + 9) = *(byte *)((int)param_2 + param_3 + 9);
      if (param_3 == 6) {
        return;
      }
      *(byte *)((int)param_5 + param_3 + 10) = *(byte *)((int)param_2 + param_3 + 10);
      if (param_3 == 5) {
        return;
      }
      *(byte *)((int)param_5 + param_3 + 0xb) = *(byte *)((int)param_2 + param_3 + 0xb);
      if (param_3 == 4) {
        return;
      }
      *(byte *)((int)param_5 + param_3 + 0xc) = *(byte *)((int)param_2 + param_3 + 0xc);
      if (param_3 == 3) {
        return;
      }
      *(byte *)((int)param_5 + param_3 + 0xd) = *(byte *)((int)param_2 + param_3 + 0xd);
      if (param_3 == 2) {
        return;
      }
      goto LAB_00118088;
    }
  }
  else {
    uVar15 = *param_2;
    *puVar10 = *param_5 ^
               CONCAT17(bStack_31,
                        CONCAT16(bStack_32,
                                 CONCAT15(bStack_33,
                                          CONCAT14(bStack_34,
                                                   CONCAT13(bStack_35,
                                                            CONCAT12(bStack_36,
                                                                     CONCAT11(bStack_37,local_38))))
                                         )));
    *param_5 = uVar15;
    if (param_3 != 8) {
      uVar15 = param_2[1];
      *(byte *)(puVar10 + 1) = (byte)local_30 ^ (byte)param_5[1];
      *(byte *)(param_5 + 1) = (byte)uVar15;
      if (9 < param_3) {
        bVar1 = *(byte *)((int)param_2 + 9);
        *(byte *)((int)puVar10 + 9) = local_30._1_1_ ^ *(byte *)((int)param_5 + 9);
        *(byte *)((int)param_5 + 9) = bVar1;
        if (param_3 != 10) {
          bVar1 = *(byte *)((int)param_2 + 10);
          *(byte *)((int)puVar10 + 10) = local_30._2_1_ ^ *(byte *)((int)param_5 + 10);
          *(byte *)((int)param_5 + 10) = bVar1;
          if (param_3 != 0xb) {
            bVar1 = *(byte *)((int)param_2 + 0xb);
            *(byte *)((int)puVar10 + 0xb) = local_30._3_1_ ^ *(byte *)((int)param_5 + 0xb);
            *(byte *)((int)param_5 + 0xb) = bVar1;
            if (param_3 != 0xc) {
              bVar1 = *(byte *)((int)param_2 + 0xc);
              *(byte *)((int)puVar10 + 0xc) = (byte)local_2c ^ *(byte *)((int)param_5 + 0xc);
              *(byte *)((int)param_5 + 0xc) = bVar1;
              if (param_3 != 0xd) {
                bVar1 = *(byte *)((int)param_2 + 0xd);
                *(byte *)((int)puVar10 + 0xd) = local_2c._1_1_ ^ *(byte *)((int)param_5 + 0xd);
                *(byte *)((int)param_5 + 0xd) = bVar1;
                if (param_3 == 0xf) {
                  bVar1 = *(byte *)((int)param_2 + 0xe);
                  *(byte *)((int)puVar10 + 0xe) = *(byte *)((int)param_5 + 0xe) ^ local_2c._2_1_;
                  *(byte *)((int)param_5 + 0xe) = bVar1;
                  goto LAB_00117f4a;
                }
              }
            }
          }
        }
      }
      goto LAB_00118000;
    }
LAB_00117f4a:
    if (param_3 == 0) {
      param_3 = 1;
    }
    pbVar6 = (byte *)((int)param_5 + param_3);
    pbVar3 = (byte *)((int)param_2 + param_3);
  }
  *pbVar6 = *pbVar3;
  if (param_3 != 0xf) {
    *(byte *)((int)param_5 + param_3 + 1) = *(byte *)((int)param_2 + param_3 + 1);
    if (param_3 != 0xe) {
      *(byte *)((int)param_5 + param_3 + 2) = *(byte *)((int)param_2 + param_3 + 2);
      if (param_3 != 0xd) {
        *(byte *)((int)param_5 + param_3 + 3) = *(byte *)((int)param_2 + param_3 + 3);
        if (param_3 != 0xc) {
          *(byte *)((int)param_5 + param_3 + 4) = *(byte *)((int)param_2 + param_3 + 4);
          if (param_3 != 0xb) {
            *(byte *)((int)param_5 + param_3 + 5) = *(byte *)((int)param_2 + param_3 + 5);
            if (param_3 != 10) {
              *(byte *)((int)param_5 + param_3 + 6) = *(byte *)((int)param_2 + param_3 + 6);
              if (param_3 != 9) {
                *(byte *)((int)param_5 + param_3 + 7) = *(byte *)((int)param_2 + param_3 + 7);
                if (param_3 != 8) {
                  *(byte *)((int)param_5 + param_3 + 8) = *(byte *)((int)param_2 + param_3 + 8);
                  if (param_3 != 7) {
                    *(byte *)((int)param_5 + param_3 + 9) = *(byte *)((int)param_2 + param_3 + 9);
                    if (param_3 != 6) {
                      *(byte *)((int)param_5 + param_3 + 10) =
                           *(byte *)((int)param_2 + param_3 + 10);
                      if (param_3 != 5) {
                        *(byte *)((int)param_5 + param_3 + 0xb) =
                             *(byte *)((int)param_2 + param_3 + 0xb);
                        if (param_3 != 4) {
                          *(byte *)((int)param_5 + param_3 + 0xc) =
                               *(byte *)((int)param_2 + param_3 + 0xc);
                          if ((param_3 != 3) &&
                             (*(byte *)((int)param_5 + param_3 + 0xd) =
                                   *(byte *)((int)param_2 + param_3 + 0xd), param_3 != 2)) {
LAB_00118088:
                            *(byte *)((int)param_5 + 0xf) = *(byte *)((int)param_2 + 0xf);
                            return;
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
  return;
}
