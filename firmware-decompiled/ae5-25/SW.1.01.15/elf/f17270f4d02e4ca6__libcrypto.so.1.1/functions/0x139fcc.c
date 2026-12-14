// 功能：实现 RSA_padding_check_PKCS1_OAEP_mgf1：检查条件或比较数据并返回判断结果；调用 EVP_sha1、EVP_MD_size、ERR_put_error、CRYPTO_malloc、CRYPTO_zalloc，使用字符串 "crypto/rsa/rsa_oaep.c"，并访问全局量 LAB_0013a020，根据条件分支处理。
// 名称：RSA_padding_check_PKCS1_OAEP_mgf1
// 地址：0x139fcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t RSA_padding_check_PKCS1_OAEP_mgf1
                 (void *param_1,size_t param_2,byte *param_3,size_t param_4,size_t param_5,
                 void *param_6,size_t param_7,EVP_MD *param_8,EVP_MD *param_9)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  size_t sVar13;
  byte *pbVar14;
  uint *mask;
  uint uVar15;
  uint num;
  uint *seed;
  byte *local_c0;
  byte *local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  uchar auStack_68 [68];

  if (param_8 == (EVP_MD *)0x0) {
    param_8 = EVP_sha1();
  }
  if (param_9 == (EVP_MD *)0x0) {
    param_9 = param_8;
  }
  uVar4 = EVP_MD_size(param_8);
  sVar13 = param_4;
  if (0 < (int)param_4) {
    sVar13 = param_2;
  }
  if ((int)sVar13 < 1) {
    return 0xffffffff;
  }
  if (((int)param_5 < (int)param_4) || ((int)param_5 < (int)((uVar4 + 1) * 2))) {
    num = 0;
    local_b4 = (byte *)0x0;
    mask = (uint *)0x0;
LAB_0013a020:
    sVar13 = 0xffffffff;
    ERR_put_error(4,0x99,0x79,"crypto/rsa/rsa_oaep.c",0xf4);
  }
  else {
    local_b4 = (byte *)0x0;
    iVar9 = param_5 - uVar4;
    num = iVar9 - 1;
    mask = CRYPTO_malloc(num,"crypto/rsa/rsa_oaep.c",0x9a);
    if (mask == (uint *)0x0) {
      ERR_put_error(4,0x99,0x41,"crypto/rsa/rsa_oaep.c",0x9c);
      sVar13 = 0xffffffff;
      local_b4 = (byte *)0x0;
      goto LAB_0013a038;
    }
    sVar13 = param_4;
    local_c0 = param_3;
    if (param_4 != param_5) {
      local_b4 = (byte *)CRYPTO_zalloc(param_5,"crypto/rsa/rsa_oaep.c",0xa1);
      if (local_b4 == (byte *)0x0) {
        ERR_put_error(4,0x99,0x41,"crypto/rsa/rsa_oaep.c",0xa3);
        sVar13 = 0xffffffff;
        goto LAB_0013a038;
      }
      memcpy(local_b4 + (param_5 - param_4),param_3,param_4);
      sVar13 = param_5;
      local_c0 = local_b4;
    }
    param_5 = sVar13;
    seed = (uint *)(local_c0 + uVar4 + 1);
    bVar3 = *local_c0;
    iVar5 = PKCS1_MGF1((uchar *)&local_a8,uVar4,(uchar *)seed,num,param_9);
    if (iVar5 == 0) {
      if (0 < (int)uVar4) {
        if (uVar4 - 1 < 0xf || &local_a8 < local_c0 + 0x11 && local_c0 + 1 < &local_98) {
          pbVar8 = (byte *)((int)&local_ac + 3);
          pbVar14 = local_c0;
          do {
            pbVar14 = pbVar14 + 1;
            pbVar8 = pbVar8 + 1;
            *pbVar8 = *pbVar14 ^ *pbVar8;
          } while (pbVar14 != local_c0 + uVar4);
        }
        else {
          uVar10 = uVar4 >> 4;
          local_a8 = local_a8 ^ *(uint *)(local_c0 + 1);
          uStack_a4 = uStack_a4 ^ *(uint *)(local_c0 + 5);
          local_a0 = local_a0 ^ *(uint *)(local_c0 + 9);
          uStack_9c = uStack_9c ^ *(uint *)(local_c0 + 0xd);
          if (uVar10 != 1) {
            local_98 = local_98 ^ *(uint *)(local_c0 + 0x11);
            uStack_94 = uStack_94 ^ *(uint *)(local_c0 + 0x15);
            local_90 = local_90 ^ *(uint *)(local_c0 + 0x19);
            uStack_8c = uStack_8c ^ *(uint *)(local_c0 + 0x1d);
            if (uVar10 != 2) {
              local_88 = local_88 ^ *(uint *)(local_c0 + 0x21);
              uStack_84 = uStack_84 ^ *(uint *)(local_c0 + 0x25);
              local_80 = local_80 ^ *(uint *)(local_c0 + 0x29);
              uStack_7c = uStack_7c ^ *(uint *)(local_c0 + 0x2d);
              if (uVar10 != 3) {
                local_78 = local_78 ^ *(uint *)(local_c0 + 0x31);
                uStack_74 = uStack_74 ^ *(uint *)(local_c0 + 0x35);
                local_70 = local_70 ^ *(uint *)(local_c0 + 0x39);
                uStack_6c = uStack_6c ^ *(uint *)(local_c0 + 0x3d);
              }
            }
          }
          uVar10 = uVar4 & 0xfffffff0;
          if ((((((uVar4 & 0xf) != 0) &&
                (auStack_68[uVar10 - 0x40] = local_c0[uVar10 + 1] ^ auStack_68[uVar10 - 0x40],
                (int)(uVar10 + 1) < (int)uVar4)) &&
               (auStack_68[uVar10 - 0x3f] = local_c0[uVar10 + 2] ^ auStack_68[uVar10 - 0x3f],
               (int)(uVar10 + 2) < (int)uVar4)) &&
              (((auStack_68[uVar10 - 0x3e] = local_c0[uVar10 + 3] ^ auStack_68[uVar10 - 0x3e],
                (int)(uVar10 + 3) < (int)uVar4 &&
                (auStack_68[uVar10 - 0x3d] = local_c0[uVar10 + 4] ^ auStack_68[uVar10 - 0x3d],
                (int)(uVar10 + 4) < (int)uVar4)) &&
               ((auStack_68[uVar10 - 0x3c] = local_c0[uVar10 + 5] ^ auStack_68[uVar10 - 0x3c],
                (int)(uVar10 + 5) < (int)uVar4 &&
                ((auStack_68[uVar10 - 0x3b] = local_c0[uVar10 + 6] ^ auStack_68[uVar10 - 0x3b],
                 (int)(uVar10 + 6) < (int)uVar4 &&
                 (auStack_68[uVar10 - 0x3a] = local_c0[uVar10 + 7] ^ auStack_68[uVar10 - 0x3a],
                 (int)(uVar10 + 7) < (int)uVar4)))))))) &&
             ((auStack_68[uVar10 - 0x39] = local_c0[uVar10 + 8] ^ auStack_68[uVar10 - 0x39],
              (int)(uVar10 + 8) < (int)uVar4 &&
              (((((auStack_68[uVar10 - 0x38] = local_c0[uVar10 + 9] ^ auStack_68[uVar10 - 0x38],
                  (int)(uVar10 + 9) < (int)uVar4 &&
                  (auStack_68[uVar10 - 0x37] = local_c0[uVar10 + 10] ^ auStack_68[uVar10 - 0x37],
                  (int)(uVar10 + 10) < (int)uVar4)) &&
                 (auStack_68[uVar10 - 0x36] = local_c0[uVar10 + 0xb] ^ auStack_68[uVar10 - 0x36],
                 (int)(uVar10 + 0xb) < (int)uVar4)) &&
                ((auStack_68[uVar10 - 0x35] = local_c0[uVar10 + 0xc] ^ auStack_68[uVar10 - 0x35],
                 (int)(uVar10 + 0xc) < (int)uVar4 &&
                 (auStack_68[uVar10 - 0x34] = local_c0[uVar10 + 0xd] ^ auStack_68[uVar10 - 0x34],
                 (int)(uVar10 + 0xd) < (int)uVar4)))) &&
               (auStack_68[uVar10 - 0x33] = local_c0[uVar10 + 0xe] ^ auStack_68[uVar10 - 0x33],
               (int)(uVar10 + 0xe) < (int)uVar4)))))) {
            auStack_68[uVar10 - 0x32] = local_c0[uVar10 + 0xf] ^ auStack_68[uVar10 - 0x32];
          }
        }
      }
      local_ac = PKCS1_MGF1((uchar *)mask,num,(uchar *)&local_a8,uVar4,param_9);
      if (local_ac == 0) {
        if (0 < (int)num) {
          if (iVar9 - 2U < 0xf || seed < mask + 4 && mask < local_c0 + uVar4 + 0x11) {
            local_c0 = local_c0 + uVar4;
            pbVar14 = (byte *)((int)mask + -1);
            do {
              pbVar14 = pbVar14 + 1;
              local_c0 = local_c0 + 1;
              *pbVar14 = *local_c0 ^ *pbVar14;
            } while (pbVar14 != (byte *)((iVar9 - 2U) + (int)mask));
          }
          else {
            puVar7 = seed;
            puVar11 = mask;
            do {
              uVar10 = *puVar7;
              uVar12 = puVar7[1];
              uVar1 = puVar7[2];
              uVar2 = puVar7[3];
              puVar7 = puVar7 + 4;
              *puVar11 = uVar10 ^ *puVar11;
              puVar11[1] = uVar12 ^ puVar11[1];
              puVar11[2] = uVar1 ^ puVar11[2];
              puVar11[3] = uVar2 ^ puVar11[3];
              puVar11 = puVar11 + 4;
            } while (puVar11 != (uint *)((num & 0xfffffff0) + (int)mask));
            uVar10 = num & 0xfffffff0;
            if ((num & 0xf) != 0) {
              iVar5 = uVar10 + 1;
              *(byte *)((int)mask + uVar10) =
                   *(byte *)((int)seed + uVar10) ^ *(byte *)((int)mask + uVar10);
              if (iVar5 < (int)num) {
                iVar6 = uVar10 + 2;
                *(byte *)((int)mask + iVar5) =
                     *(byte *)((int)seed + iVar5) ^ *(byte *)((int)mask + iVar5);
                if (iVar6 < (int)num) {
                  iVar5 = uVar10 + 3;
                  *(byte *)((int)mask + iVar6) =
                       *(byte *)((int)seed + iVar6) ^ *(byte *)((int)mask + iVar6);
                  if (iVar5 < (int)num) {
                    iVar6 = uVar10 + 4;
                    *(byte *)((int)mask + iVar5) =
                         *(byte *)((int)seed + iVar5) ^ *(byte *)((int)mask + iVar5);
                    if (iVar6 < (int)num) {
                      iVar5 = uVar10 + 5;
                      *(byte *)((int)mask + iVar6) =
                           *(byte *)((int)seed + iVar6) ^ *(byte *)((int)mask + iVar6);
                      if (iVar5 < (int)num) {
                        iVar6 = uVar10 + 6;
                        *(byte *)((int)mask + iVar5) =
                             *(byte *)((int)seed + iVar5) ^ *(byte *)((int)mask + iVar5);
                        if (iVar6 < (int)num) {
                          iVar5 = uVar10 + 7;
                          *(byte *)((int)mask + iVar6) =
                               *(byte *)((int)seed + iVar6) ^ *(byte *)((int)mask + iVar6);
                          if (iVar5 < (int)num) {
                            iVar6 = uVar10 + 8;
                            *(byte *)((int)mask + iVar5) =
                                 *(byte *)((int)seed + iVar5) ^ *(byte *)((int)mask + iVar5);
                            if (iVar6 < (int)num) {
                              iVar5 = uVar10 + 9;
                              *(byte *)((int)mask + iVar6) =
                                   *(byte *)((int)seed + iVar6) ^ *(byte *)((int)mask + iVar6);
                              if (iVar5 < (int)num) {
                                iVar6 = uVar10 + 10;
                                *(byte *)((int)mask + iVar5) =
                                     *(byte *)((int)seed + iVar5) ^ *(byte *)((int)mask + iVar5);
                                if (iVar6 < (int)num) {
                                  iVar5 = uVar10 + 0xb;
                                  *(byte *)((int)mask + iVar6) =
                                       *(byte *)((int)seed + iVar6) ^ *(byte *)((int)mask + iVar6);
                                  if (iVar5 < (int)num) {
                                    iVar6 = uVar10 + 0xc;
                                    *(byte *)((int)mask + iVar5) =
                                         *(byte *)((int)seed + iVar5) ^ *(byte *)((int)mask + iVar5)
                                    ;
                                    if (iVar6 < (int)num) {
                                      iVar5 = uVar10 + 0xd;
                                      *(byte *)((int)mask + iVar6) =
                                           *(byte *)((int)seed + iVar6) ^
                                           *(byte *)((int)mask + iVar6);
                                      if (iVar5 < (int)num) {
                                        iVar6 = uVar10 + 0xe;
                                        *(byte *)((int)mask + iVar5) =
                                             *(byte *)((int)seed + iVar5) ^
                                             *(byte *)((int)mask + iVar5);
                                        if (iVar6 < (int)num) {
                                          *(byte *)((int)mask + iVar6) =
                                               *(byte *)((int)seed + iVar6) ^
                                               *(byte *)((int)mask + iVar6);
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
        }
        iVar5 = EVP_Digest(param_6,param_7,auStack_68,(uint *)0x0,param_8,(ENGINE *)0x0);
        if (iVar5 != 0) {
          uVar10 = CRYPTO_memcmp(mask,auStack_68,uVar4);
          uVar10 = (int)(uVar10 - 1 & ~uVar10 & bVar3 - 1 & ~(uint)bVar3) >> 0x1f;
          if ((int)uVar4 < (int)num) {
            pbVar14 = (byte *)((uVar4 - 1) + (int)mask);
            uVar12 = 0;
            uVar4 = local_ac;
            do {
              pbVar8 = pbVar14 + (1 - (int)mask);
              pbVar14 = pbVar14 + 1;
              uVar15 = (uint)*pbVar14;
              uVar2 = ~uVar12;
              uVar1 = (int)((uVar15 ^ 1) - 1 & ~(uVar15 ^ 1)) >> 0x1f;
              uVar12 = uVar12 | uVar1;
              uVar4 = uVar4 ^ uVar1 & ((uint)pbVar8 ^ uVar4) & uVar2;
              uVar10 = uVar10 & (uVar12 | (int)(uVar15 - 1 & ~uVar15) >> 0x1f);
            } while (pbVar14 != (byte *)(iVar9 + -2 + (int)mask));
            if ((uVar12 & uVar10) != 0) {
              sVar13 = num - (uVar4 + 1);
              if ((int)sVar13 <= (int)param_2) {
                memcpy(param_1,(byte *)(uVar4 + 1 + (int)mask),sVar13);
                goto LAB_0013a038;
              }
              ERR_put_error(4,0x99,0x6d,"crypto/rsa/rsa_oaep.c",0xe8);
            }
          }
          goto LAB_0013a020;
        }
      }
    }
    sVar13 = 0xffffffff;
  }
LAB_0013a038:
  OPENSSL_cleanse(&local_a8,0x40);
  CRYPTO_clear_free(mask,num,"crypto/rsa/rsa_oaep.c",0xf8);
  CRYPTO_clear_free(local_b4,param_5,"crypto/rsa/rsa_oaep.c",0xf9);
  return sVar13;
}
