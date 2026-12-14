// 功能：实现 CRYPTO_ccm128_encrypt_ccm64：转换、编码或序列化数据；调用 CARRY4、memset，操作全局量 LAB_001190e6、LAB_00119134，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_ccm128_encrypt_ccm64
// 地址：0x118ea8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_ccm128_encrypt_ccm64(uint *param_1,uint *param_2,uint *param_3,uint param_4,code *param_5)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  uint3 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint *local_50;
  uint *local_44;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  bVar3 = (byte)*param_1;
  pcVar14 = (code *)param_1[10];
  uVar16 = param_1[0xb];
  if ((bVar3 & 0x40) == 0) {
    (*pcVar14)(param_1,param_1 + 4,uVar16);
    uVar10 = param_1[8];
    param_1[8] = uVar10 + 1;
    param_1[9] = param_1[9] + (uint)(0xfffffffe < uVar10);
  }
  uVar10 = bVar3 & 7;
  *(byte *)param_1 = (byte)uVar10;
  iVar15 = 0xf - uVar10;
  if ((bVar3 & 7) == 0) {
    uVar12 = 0;
  }
  else {
    bVar2 = *(byte *)((int)param_1 + iVar15);
    *(byte *)((int)param_1 + iVar15) = 0;
    uVar12 = (uint)bVar2 << 8;
    if (uVar10 != 1) {
      bVar4 = *(byte *)((int)param_1 + (0x10 - uVar10));
      *(byte *)((int)param_1 + (0x10 - uVar10)) = 0;
      uVar5 = CONCAT11(bVar2,bVar4);
      uVar12 = (uint)uVar5 << 8;
      if (uVar10 != 2) {
        bVar2 = *(byte *)((int)param_1 + (0x11 - uVar10));
        *(byte *)((int)param_1 + (0x11 - uVar10)) = 0;
        uVar6 = CONCAT21(uVar5,bVar2);
        uVar12 = (uint)uVar6 << 8;
        if (uVar10 != 3) {
          bVar2 = *(byte *)((int)param_1 + (0x12 - uVar10));
          *(byte *)((int)param_1 + (0x12 - uVar10)) = 0;
          uVar12 = CONCAT31(uVar6,bVar2) << 8;
          if (uVar10 != 4) {
            bVar2 = *(byte *)((int)param_1 + (0x13 - uVar10));
            *(byte *)((int)param_1 + (0x13 - uVar10)) = 0;
            uVar12 = (bVar2 | uVar12) << 8;
            if (uVar10 != 5) {
              bVar2 = *(byte *)((int)param_1 + (0x14 - uVar10));
              *(byte *)((int)param_1 + (0x14 - uVar10)) = 0;
              uVar12 = (bVar2 | uVar12) << 8;
              if (uVar10 != 6) {
                bVar2 = *(byte *)((int)param_1 + 0xe);
                *(byte *)((int)param_1 + 0xe) = 0;
                uVar12 = (uVar12 | bVar2) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar2 = *(byte *)((int)param_1 + 0xf);
  *(byte *)((int)param_1 + 0xf) = 1;
  if ((uVar12 | bVar2) != param_4) {
    return 0xffffffff;
  }
  uVar13 = param_4 + 0xf >> 3 | 1;
  uVar12 = param_1[8] + uVar13;
  uVar13 = param_1[9] + (uint)CARRY4(param_1[8],uVar13);
  param_1[8] = uVar12;
  param_1[9] = uVar13;
  bVar17 = 0x1fffffff < uVar13;
  if (uVar13 == 0x20000000) {
    bVar17 = uVar12 != 0;
  }
  if (bVar17) {
    return 0xfffffffe;
  }
  if (param_4 < 0x10) {
    if (param_4 == 0) goto LAB_001190e6;
    uVar12 = param_4;
    local_50 = param_2;
    bVar17 = false;
LAB_00119134:
    bVar9 = bVar17;
    puVar1 = param_1 + 4;
    *(byte *)(param_1 + 4) = (byte)*puVar1 ^ (byte)*local_50;
    if (((((uVar12 == 1) ||
          (*(byte *)((int)param_1 + 0x11) =
                *(byte *)((int)param_1 + 0x11) ^ *(byte *)((int)local_50 + 1), uVar12 == 2)) ||
         ((*(byte *)((int)param_1 + 0x12) =
                *(byte *)((int)param_1 + 0x12) ^ *(byte *)((int)local_50 + 2), uVar12 == 3 ||
          ((*(byte *)((int)param_1 + 0x13) =
                 *(byte *)((int)param_1 + 0x13) ^ *(byte *)((int)local_50 + 3), uVar12 == 4 ||
           (*(byte *)(param_1 + 5) = (byte)param_1[5] ^ (byte)local_50[1], uVar12 == 5)))))) ||
        (*(byte *)((int)param_1 + 0x15) =
              *(byte *)((int)param_1 + 0x15) ^ *(byte *)((int)local_50 + 5), uVar12 == 6)) ||
       (((*(byte *)((int)param_1 + 0x16) =
               *(byte *)((int)param_1 + 0x16) ^ *(byte *)((int)local_50 + 6), uVar12 == 7 ||
         (*(byte *)((int)param_1 + 0x17) =
               *(byte *)((int)param_1 + 0x17) ^ *(byte *)((int)local_50 + 7), uVar12 == 8)) ||
        (*(byte *)(param_1 + 6) = (byte)param_1[6] ^ (byte)local_50[2], uVar12 == 9))))
    goto LAB_0011909a;
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) ^ *(byte *)((int)local_50 + 9);
    if (uVar12 == 10) {
      uVar12 = 10;
      goto LAB_0011909a;
    }
    *(byte *)((int)param_1 + 0x1a) = *(byte *)((int)param_1 + 0x1a) ^ *(byte *)((int)local_50 + 10);
    if (((uVar12 == 0xb) ||
        (*(byte *)((int)param_1 + 0x1b) =
              *(byte *)((int)param_1 + 0x1b) ^ *(byte *)((int)local_50 + 0xb), uVar12 == 0xc)) ||
       ((*(byte *)(param_1 + 7) = (byte)param_1[7] ^ (byte)local_50[3], uVar12 == 0xd ||
        (*(byte *)((int)param_1 + 0x1d) =
              *(byte *)((int)param_1 + 0x1d) ^ *(byte *)((int)local_50 + 0xd), uVar12 == 0xe))))
    goto LAB_0011909a;
    *(byte *)((int)param_1 + 0x1e) = *(byte *)((int)param_1 + 0x1e) ^ *(byte *)((int)local_50 + 0xe)
    ;
    if (bVar9) {
      *(byte *)((int)param_1 + 0x1f) =
           *(byte *)((int)local_50 + 0xf) ^ *(byte *)((int)param_1 + 0x1f);
      goto LAB_0011909a;
    }
    (*pcVar14)(puVar1,puVar1,uVar16);
    (*pcVar14)(param_1,&local_38,uVar16);
    pbVar11 = (byte *)((int)param_3 + 0xf);
    *(byte *)param_3 = (byte)local_38 ^ (byte)*local_50;
  }
  else {
    (*param_5)(param_2,param_3,param_4 >> 4,uVar16,param_1,param_1 + 4);
    uVar13 = param_4 & 0xfffffff0;
    local_50 = (uint *)((int)param_2 + uVar13);
    uVar12 = param_4 - uVar13;
    param_3 = (uint *)((int)param_3 + uVar13);
    if (uVar12 == 0) goto LAB_001190e6;
    uVar13 = (uint)*(byte *)((int)param_1 + 0xf) + (param_4 >> 4 & 0xff);
    *(byte *)((int)param_1 + 0xf) = (byte)uVar13;
    uVar13 = uVar13 >> 8;
    if (uVar13 != 0 || param_4 >> 0xc != 0) {
      uVar13 = uVar13 + (uint)*(byte *)((int)param_1 + 0xe) + (param_4 >> 0xc & 0xff);
      *(byte *)((int)param_1 + 0xe) = (byte)uVar13;
      uVar13 = uVar13 >> 8;
      if (uVar13 != 0 || param_4 >> 0x14 != 0) {
        uVar13 = uVar13 + (uint)*(byte *)((int)param_1 + 0xd) + (param_4 >> 0x14 & 0xff);
        *(byte *)((int)param_1 + 0xd) = (byte)uVar13;
        uVar13 = uVar13 >> 8;
        if ((((uVar13 != 0 || param_4 >> 0x1c != 0) &&
             (uVar13 = uVar13 + (param_4 >> 0x1c) + (uint)(byte)param_1[3],
             *(byte *)(param_1 + 3) = (byte)uVar13, uVar13 >> 8 != 0)) &&
            (uVar13 = *(byte *)((int)param_1 + 0xb) + 1,
            *(byte *)((int)param_1 + 0xb) = (byte)uVar13, uVar13 >> 8 != 0)) &&
           (uVar13 = *(byte *)((int)param_1 + 10) + 1, *(byte *)((int)param_1 + 10) = (byte)uVar13,
           uVar13 >> 8 != 0)) {
          uVar13 = *(byte *)((int)param_1 + 9) + 1;
          *(byte *)((int)param_1 + 9) = (byte)uVar13;
          if (uVar13 >> 8 != 0) {
            *(byte *)(param_1 + 2) = (byte)param_1[2] + 1;
          }
        }
      }
    }
    bVar17 = 0xf < uVar12;
    bVar9 = (local_50 <= param_1 || param_1 + 8 <= local_50) && bVar17;
    if (local_50 > param_1 && param_1 + 8 > local_50 || !bVar17) goto LAB_00119134;
    uVar13 = local_50[1];
    uVar7 = local_50[2];
    uVar8 = local_50[3];
    param_1[4] = param_1[4] ^ *local_50;
    param_1[5] = param_1[5] ^ uVar13;
    param_1[6] = param_1[6] ^ uVar7;
    param_1[7] = param_1[7] ^ uVar8;
LAB_0011909a:
    local_44 = param_1 + 4;
    (*pcVar14)(local_44,local_44,uVar16);
    (*pcVar14)(param_1,&local_38,uVar16);
    pbVar11 = (byte *)((int)param_3 + 0xf);
    bVar17 = bVar9;
    if ((uint)((int)pbVar11 - (int)local_50) < 0x1f) {
      bVar17 = false;
    }
    if (bVar17) {
      uVar12 = local_50[1];
      uVar13 = local_50[2];
      uVar7 = local_50[3];
      *param_3 = *local_50 ^ local_38;
      param_3[1] = uVar12 ^ uStack_34;
      param_3[2] = uVar13 ^ local_30;
      param_3[3] = uVar7 ^ uStack_2c;
      goto LAB_001190e6;
    }
    *(byte *)param_3 = (byte)local_38 ^ (byte)*local_50;
    if (uVar12 == 1) goto LAB_001190e6;
  }
  *(byte *)((int)param_3 + 1) = local_38._1_1_ ^ *(byte *)((int)local_50 + 1);
  if (uVar12 != 2) {
    *(byte *)((int)param_3 + 2) = local_38._2_1_ ^ *(byte *)((int)local_50 + 2);
    if (uVar12 != 3) {
      *(byte *)((int)param_3 + 3) = local_38._3_1_ ^ *(byte *)((int)local_50 + 3);
      if (uVar12 != 4) {
        *(byte *)(param_3 + 1) = (byte)uStack_34 ^ (byte)local_50[1];
        if (uVar12 != 5) {
          *(byte *)((int)param_3 + 5) = uStack_34._1_1_ ^ *(byte *)((int)local_50 + 5);
          if (uVar12 != 6) {
            *(byte *)((int)param_3 + 6) = uStack_34._2_1_ ^ *(byte *)((int)local_50 + 6);
            if (uVar12 != 7) {
              *(byte *)((int)param_3 + 7) = uStack_34._3_1_ ^ *(byte *)((int)local_50 + 7);
              if (uVar12 != 8) {
                *(byte *)(param_3 + 2) = (byte)local_30 ^ (byte)local_50[2];
                if (uVar12 != 9) {
                  *(byte *)((int)param_3 + 9) = local_30._1_1_ ^ *(byte *)((int)local_50 + 9);
                  if (uVar12 != 10) {
                    *(byte *)((int)param_3 + 10) = local_30._2_1_ ^ *(byte *)((int)local_50 + 10);
                    if (uVar12 != 0xb) {
                      *(byte *)((int)param_3 + 0xb) =
                           local_30._3_1_ ^ *(byte *)((int)local_50 + 0xb);
                      if (uVar12 != 0xc) {
                        *(byte *)(param_3 + 3) = (byte)uStack_2c ^ (byte)local_50[3];
                        if (uVar12 != 0xd) {
                          *(byte *)((int)param_3 + 0xd) =
                               uStack_2c._1_1_ ^ *(byte *)((int)local_50 + 0xd);
                          if (uVar12 != 0xe) {
                            *(byte *)((int)param_3 + 0xe) =
                                 uStack_2c._2_1_ ^ *(byte *)((int)local_50 + 0xe);
                            if (bVar9) {
                              *pbVar11 = *(byte *)((int)local_50 + 0xf) ^ uStack_2c._3_1_;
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
LAB_001190e6:
  memset((byte *)(iVar15 + (int)param_1),0,uVar10 + 1);
  (*pcVar14)(param_1,&local_38,uVar16);
  *(byte *)param_1 = bVar3;
  param_1[4] = param_1[4] ^ local_38;
  param_1[5] = param_1[5] ^ uStack_34;
  param_1[6] = param_1[6] ^ local_30;
  param_1[7] = param_1[7] ^ uStack_2c;
  return 0;
}
