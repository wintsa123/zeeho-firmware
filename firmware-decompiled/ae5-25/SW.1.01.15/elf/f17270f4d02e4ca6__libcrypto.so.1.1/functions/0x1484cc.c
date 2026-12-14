// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC_KEY_get0_group、FUN_00147d28、EVP_MD_size、memset、FUN_00147d94，使用字符串 "crypto/sm2/sm2_crypt.c"，并访问全局量 LAB_0014851a，根据条件分支处理。
// 名称：FUN_001484cc
// 地址：0x1484cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_001484cc(EC_KEY *param_1,EVP_MD *param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
            size_t *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  EC_GROUP *group;
  size_t cnt;
  size_t sVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  EVP_MD_CTX *pEVar9;
  int iVar10;
  BIGNUM *m;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint *puVar14;
  byte *pbVar15;
  size_t len;
  uint *puVar16;
  byte *pbVar17;
  void *b;
  uint *puVar18;
  uint cnt_00;
  uint uVar19;
  uint *puVar20;
  EVP_MD_CTX *ctx;
  undefined4 *puVar21;
  BN_CTX *ctx_00;
  undefined4 uVar22;
  void *d;
  uint *ptr;
  bool bVar23;
  bool bVar24;
  uchar *local_58;
  undefined4 local_2c [2];

  local_2c[0] = param_3;
  group = EC_KEY_get0_group(param_1);
  cnt = FUN_00147d28();
  sVar6 = EVP_MD_size(param_2);
  if (cnt == 0 || (int)sVar6 < 1) {
    ctx = (EVP_MD_CTX *)0x0;
    local_58 = (uchar *)0x0;
    ptr = (uint *)0x0;
    d = (void *)0x0;
    puVar21 = (undefined4 *)0x0;
    ctx_00 = (BN_CTX *)0x0;
    pEVar9 = (EVP_MD_CTX *)0x0;
  }
  else {
    memset(param_5,0xff,*param_6);
    puVar21 = (undefined4 *)FUN_00147d94(0,local_2c,param_4);
    if (puVar21 == (undefined4 *)0x0) {
      ERR_put_error(0x35,0x66,100,"crypto/sm2/sm2_crypt.c",0x125);
      ctx = (EVP_MD_CTX *)0x0;
      pEVar9 = (EVP_MD_CTX *)0x0;
      ctx_00 = (BN_CTX *)0x0;
      d = (void *)0x0;
      ptr = (uint *)0x0;
      local_58 = (uchar *)0x0;
    }
    else {
      len = *(size_t *)puVar21[2];
      ctx = (EVP_MD_CTX *)0x0;
      pEVar9 = ctx;
      if (len == sVar6) {
        b = (void *)((size_t *)puVar21[2])[2];
        puVar18 = (uint *)((uint *)puVar21[3])[2];
        cnt_00 = *(uint *)puVar21[3];
        ctx_00 = BN_CTX_new();
        if (ctx_00 == (BN_CTX *)0x0) {
          ERR_put_error(0x35,0x66,0x41,"crypto/sm2/sm2_crypt.c",0x134);
          ctx = (EVP_MD_CTX *)0x0;
          pEVar9 = (EVP_MD_CTX *)0x0;
          d = (void *)0x0;
          ptr = (uint *)0x0;
          local_58 = (uchar *)0x0;
        }
        else {
          BN_CTX_start(ctx_00);
          pBVar7 = BN_CTX_get(ctx_00);
          pBVar8 = BN_CTX_get(ctx_00);
          if (pBVar8 == (BIGNUM *)0x0) {
            ERR_put_error(0x35,0x66,3,"crypto/sm2/sm2_crypt.c",0x13d);
            ctx = (EVP_MD_CTX *)0x0;
            pEVar9 = (EVP_MD_CTX *)0x0;
            d = (void *)0x0;
            ptr = (uint *)0x0;
            local_58 = (uchar *)0x0;
          }
          else {
            ptr = (uint *)CRYPTO_zalloc(cnt_00,"crypto/sm2/sm2_crypt.c",0x141);
            d = (void *)CRYPTO_zalloc(cnt << 1,"crypto/sm2/sm2_crypt.c",0x142);
            local_58 = (uchar *)CRYPTO_zalloc(len,"crypto/sm2/sm2_crypt.c",0x143);
            if (local_58 == (uchar *)0x0 || (ptr == (uint *)0x0 || d == (void *)0x0)) {
              ERR_put_error(0x35,0x66,0x41,"crypto/sm2/sm2_crypt.c",0x146);
            }
            else {
              pEVar9 = (EVP_MD_CTX *)EC_POINT_new(group);
              if (pEVar9 == (EVP_MD_CTX *)0x0) {
                ERR_put_error(0x35,0x66,0x41,"crypto/sm2/sm2_crypt.c",0x14c);
                ctx = (EVP_MD_CTX *)0x0;
              }
              else {
                iVar10 = EC_POINT_set_affine_coordinates(group,pEVar9,*puVar21,puVar21[1],ctx_00);
                if (iVar10 != 0) {
                  m = EC_KEY_get0_private_key(param_1);
                  iVar10 = EC_POINT_mul(group,(EC_POINT *)pEVar9,(BIGNUM *)0x0,(EC_POINT *)pEVar9,m,
                                        ctx_00);
                  if ((iVar10 != 0) &&
                     (iVar10 = EC_POINT_get_affine_coordinates(group,pEVar9,pBVar7,pBVar8,ctx_00),
                     iVar10 != 0)) {
                    iVar10 = BN_bn2binpad(pBVar7,d,cnt);
                    if (-1 < iVar10) {
                      iVar10 = BN_bn2binpad(pBVar8,(void *)((int)d + cnt),cnt);
                      if ((-1 < iVar10) &&
                         (iVar10 = ECDH_KDF_X9_62(ptr,cnt_00,d,cnt << 1,0,0,param_2), iVar10 != 0))
                      {
                        if (cnt_00 != 0) {
                          uVar19 = cnt_00 - 1;
                          uVar13 = (int)param_5 + (0xf - (int)puVar18);
                          bVar24 = 0xd < uVar19;
                          bVar23 = uVar19 == 0xe;
                          if (0xe < uVar19) {
                            bVar24 = 0x1d < uVar13;
                            bVar23 = uVar13 == 0x1e;
                          }
                          if ((uint)((int)param_5 + (0xf - (int)ptr)) < 0x1f || (!bVar24 || bVar23))
                          {
                            pbVar12 = (byte *)((int)ptr + -1);
                            pbVar17 = (byte *)((int)puVar18 + -1);
                            pbVar15 = (byte *)((int)param_5 + -1);
                            do {
                              pbVar17 = pbVar17 + 1;
                              pbVar12 = pbVar12 + 1;
                              pbVar15 = pbVar15 + 1;
                              *pbVar15 = *pbVar12 ^ *pbVar17;
                            } while (pbVar17 != (byte *)((int)puVar18 + (cnt_00 - 1)));
                          }
                          else {
                            puVar14 = ptr;
                            puVar16 = puVar18;
                            puVar20 = param_5;
                            do {
                              uVar13 = *puVar14;
                              uVar19 = puVar14[1];
                              uVar11 = puVar14[2];
                              uVar1 = puVar14[3];
                              puVar14 = puVar14 + 4;
                              uVar2 = *puVar16;
                              uVar3 = puVar16[1];
                              uVar4 = puVar16[2];
                              uVar5 = puVar16[3];
                              puVar16 = puVar16 + 4;
                              *puVar20 = uVar13 ^ uVar2;
                              puVar20[1] = uVar19 ^ uVar3;
                              puVar20[2] = uVar11 ^ uVar4;
                              puVar20[3] = uVar1 ^ uVar5;
                              puVar20 = puVar20 + 4;
                            } while (puVar20 != (uint *)((cnt_00 & 0xfffffff0) + (int)param_5));
                            uVar13 = cnt_00 & 0xfffffff0;
                            if ((cnt_00 & 0xf) != 0) {
                              uVar19 = uVar13 + 1;
                              *(byte *)((int)param_5 + uVar13) =
                                   *(byte *)((int)puVar18 + uVar13) ^ *(byte *)((int)ptr + uVar13);
                              if (cnt_00 != uVar19) {
                                uVar11 = uVar13 + 2;
                                *(byte *)((int)param_5 + uVar19) =
                                     *(byte *)((int)ptr + uVar19) ^ *(byte *)((int)puVar18 + uVar19)
                                ;
                                if (cnt_00 != uVar11) {
                                  uVar19 = uVar13 + 3;
                                  *(byte *)((int)param_5 + uVar11) =
                                       *(byte *)((int)puVar18 + uVar11) ^
                                       *(byte *)((int)ptr + uVar11);
                                  if (cnt_00 != uVar19) {
                                    uVar11 = uVar13 + 4;
                                    *(byte *)((int)param_5 + uVar19) =
                                         *(byte *)((int)ptr + uVar19) ^
                                         *(byte *)((int)puVar18 + uVar19);
                                    if (cnt_00 != uVar11) {
                                      uVar19 = uVar13 + 5;
                                      *(byte *)((int)param_5 + uVar11) =
                                           *(byte *)((int)ptr + uVar11) ^
                                           *(byte *)((int)puVar18 + uVar11);
                                      if (cnt_00 != uVar19) {
                                        uVar11 = uVar13 + 6;
                                        *(byte *)((int)param_5 + uVar19) =
                                             *(byte *)((int)ptr + uVar19) ^
                                             *(byte *)((int)puVar18 + uVar19);
                                        if (cnt_00 != uVar11) {
                                          uVar19 = uVar13 + 7;
                                          *(byte *)((int)param_5 + uVar11) =
                                               *(byte *)((int)ptr + uVar11) ^
                                               *(byte *)((int)puVar18 + uVar11);
                                          if (uVar19 != cnt_00) {
                                            uVar11 = uVar13 + 8;
                                            *(byte *)((int)param_5 + uVar19) =
                                                 *(byte *)((int)puVar18 + uVar19) ^
                                                 *(byte *)((int)ptr + uVar19);
                                            if (cnt_00 != uVar11) {
                                              uVar19 = uVar13 + 9;
                                              *(byte *)((int)param_5 + uVar11) =
                                                   *(byte *)((int)puVar18 + uVar11) ^
                                                   *(byte *)((int)ptr + uVar11);
                                              if (cnt_00 != uVar19) {
                                                uVar11 = uVar13 + 10;
                                                *(byte *)((int)param_5 + uVar19) =
                                                     *(byte *)((int)puVar18 + uVar19) ^
                                                     *(byte *)((int)ptr + uVar19);
                                                if (cnt_00 != uVar11) {
                                                  uVar19 = uVar13 + 0xb;
                                                  *(byte *)((int)param_5 + uVar11) =
                                                       *(byte *)((int)puVar18 + uVar11) ^
                                                       *(byte *)((int)ptr + uVar11);
                                                  if (cnt_00 != uVar19) {
                                                    uVar11 = uVar13 + 0xc;
                                                    *(byte *)((int)param_5 + uVar19) =
                                                         *(byte *)((int)puVar18 + uVar19) ^
                                                         *(byte *)((int)ptr + uVar19);
                                                    if (cnt_00 != uVar11) {
                                                      uVar19 = uVar13 + 0xd;
                                                      *(byte *)((int)param_5 + uVar11) =
                                                           *(byte *)((int)puVar18 + uVar11) ^
                                                           *(byte *)((int)ptr + uVar11);
                                                      if (cnt_00 != uVar19) {
                                                        uVar13 = uVar13 + 0xe;
                                                        *(byte *)((int)param_5 + uVar19) =
                                                             *(byte *)((int)puVar18 + uVar19) ^
                                                             *(byte *)((int)ptr + uVar19);
                                                        if (cnt_00 != uVar13) {
                                                          *(byte *)((int)param_5 + uVar13) =
                                                               *(byte *)((int)ptr + uVar13) ^
                                                               *(byte *)((int)puVar18 + uVar13);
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
                        ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
                        if (ctx == (EVP_MD_CTX *)0x0) {
                          ERR_put_error(0x35,0x66,0x41,"crypto/sm2/sm2_crypt.c",0x166);
                        }
                        else {
                          iVar10 = EVP_DigestInit(ctx,param_2);
                          if ((((iVar10 == 0) || (iVar10 = EVP_DigestUpdate(ctx,d,cnt), iVar10 == 0)
                               ) || (iVar10 = EVP_DigestUpdate(ctx,param_5,cnt_00), iVar10 == 0)) ||
                             ((iVar10 = EVP_DigestUpdate(ctx,(void *)((int)d + cnt),cnt),
                              iVar10 == 0 ||
                              (iVar10 = EVP_DigestFinal(ctx,local_58,(uint *)0x0), iVar10 == 0)))) {
                            ERR_put_error(0x35,0x66,6,"crypto/sm2/sm2_crypt.c",0x16f);
                          }
                          else {
                            iVar10 = CRYPTO_memcmp(local_58,b,len);
                            if (iVar10 == 0) {
                              uVar22 = 1;
                              *param_6 = cnt_00;
                              goto LAB_0014851a;
                            }
                            ERR_put_error(0x35,0x66,0x66,"crypto/sm2/sm2_crypt.c",0x174);
                          }
                        }
                        goto LAB_0014850c;
                      }
                    }
                    ctx = (EVP_MD_CTX *)0x0;
                    ERR_put_error(0x35,0x66,0x44,"crypto/sm2/sm2_crypt.c",0x15d);
                    goto LAB_0014850c;
                  }
                }
                ctx = (EVP_MD_CTX *)0x0;
                ERR_put_error(0x35,0x66,0x10,"crypto/sm2/sm2_crypt.c",0x155);
              }
            }
          }
        }
      }
      else {
        ERR_put_error(0x35,0x66,0x68,"crypto/sm2/sm2_crypt.c",0x12a);
        ctx_00 = (BN_CTX *)0x0;
        d = (void *)0x0;
        ptr = (uint *)0x0;
        local_58 = (uchar *)0x0;
      }
    }
  }
LAB_0014850c:
  uVar22 = 0;
  memset(param_5,0,*param_6);
LAB_0014851a:
  CRYPTO_free(ptr);
  CRYPTO_free(d);
  CRYPTO_free(local_58);
  EC_POINT_free((EC_POINT *)pEVar9);
  BN_CTX_free(ctx_00);
  FUN_00147dd8(puVar21);
  EVP_MD_CTX_free(ctx);
  return uVar22;
}
