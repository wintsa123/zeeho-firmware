// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EVP_sha1、EVP_sha224、EVP_sha256、EVP_MD_size，使用字符串 "crypto/dsa/dsa_gen.c"，并访问全局量 LAB_000aee86，根据条件分支处理。
// 名称：FUN_000aee44
// 地址：0xaee44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000aee44(int param_1,int param_2,uint param_3,EVP_MD *param_4,void *param_5,size_t param_6,
            uint param_7,void *param_8,int *param_9,uint *param_10,BN_GENCB *param_11)

{
  uchar *puVar1;
  uchar *puVar2;
  uchar uVar3;
  EVP_MD_CTX *ctx;
  size_t len;
  uint uVar4;
  uchar *buf;
  BN_CTX *ctx_00;
  BIGNUM *pBVar5;
  BIGNUM *r;
  BIGNUM *pBVar6;
  BIGNUM *a;
  BIGNUM *rem;
  BIGNUM *r_00;
  int iVar7;
  BIGNUM *pBVar8;
  byte *pbVar9;
  int iVar10;
  uchar *puVar11;
  int n;
  BIGNUM *ret;
  int iVar12;
  BIGNUM *r_01;
  int iVar13;
  undefined4 uVar14;
  EVP_MD *local_c8;
  void *local_c4;
  BN_MONT_CTX *local_c0;
  int local_a8;
  int local_98;
  byte local_68 [68];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    buf = (uchar *)0x0;
    local_c4 = (void *)0x0;
  }
  else {
    local_c8 = param_4;
    if (param_4 == (EVP_MD *)0x0) {
      if (param_3 == 0xa0) {
        local_c8 = EVP_sha1();
      }
      else if (param_3 == 0xe0) {
        local_c8 = EVP_sha224();
      }
      else {
        local_c8 = EVP_sha256();
      }
    }
    len = EVP_MD_size(local_c8);
    if (*(int *)(param_1 + 8) == 0) {
LAB_000aee86:
      if (param_6 == 0) {
        param_6 = len;
      }
      buf = CRYPTO_malloc(param_6,"crypto/dsa/dsa_gen.c",0x159);
      if (param_8 == (void *)0x0) {
        local_c4 = CRYPTO_malloc(param_6,"crypto/dsa/dsa_gen.c",0x15e);
        if (local_c4 == (void *)0x0 || buf == (uchar *)0x0) goto LAB_000af08e;
      }
      else {
        if (buf == (uchar *)0x0) {
          CRYPTO_free((void *)0x0);
          uVar14 = 0xffffffff;
          ctx_00 = (BN_CTX *)0x0;
          local_c0 = (BN_MONT_CTX *)0x0;
          goto LAB_000af070;
        }
        local_c4 = param_8;
      }
      if (param_5 != (void *)0x0) {
        memcpy(buf,param_5,param_6);
      }
    }
    else {
      uVar4 = ~param_7 >> 0x1f;
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar4 = 1;
      }
      if (uVar4 != 0) goto LAB_000aee86;
      buf = (uchar *)0x0;
      local_c4 = (void *)0x0;
    }
    ctx_00 = BN_CTX_new();
    if (ctx_00 != (BN_CTX *)0x0) {
      local_c0 = BN_MONT_CTX_new();
      if (local_c0 == (BN_MONT_CTX *)0x0) {
LAB_000af040:
        uVar14 = 0xffffffff;
      }
      else {
        BN_CTX_start(ctx_00);
        pBVar5 = BN_CTX_get(ctx_00);
        r = BN_CTX_get(ctx_00);
        pBVar6 = BN_CTX_get(ctx_00);
        a = BN_CTX_get(ctx_00);
        rem = BN_CTX_get(ctx_00);
        r_00 = BN_CTX_get(ctx_00);
        if (r_00 == (BIGNUM *)0x0) goto LAB_000af040;
        r_01 = *(BIGNUM **)(param_1 + 8);
        if ((r_01 != (BIGNUM *)0x0) && (ret = *(BIGNUM **)(param_1 + 0xc), ret != (BIGNUM *)0x0)) {
          if ((int)param_7 < 0) {
            local_a8 = 0;
          }
          else {
            local_a8 = 0;
            memcpy(local_c4,buf,param_6);
          }
LAB_000aef4a:
          pBVar6 = BN_value_one();
          iVar7 = BN_sub(r_00,r_01,pBVar6);
          if ((iVar7 != 0) && (iVar7 = BN_div(pBVar5,(BIGNUM *)0x0,r_00,ret,ctx_00), iVar7 != 0)) {
            if ((int)param_7 < 0) {
              iVar7 = BN_set_word(r_00,2);
              uVar4 = 2;
              if (iVar7 == 0) goto LAB_000af040;
            }
            else {
              uVar4 = 1;
            }
            iVar7 = BN_MONT_CTX_set(local_c0,r_01,ctx_00);
            if (iVar7 != 0) {
              do {
                while( true ) {
                  if (-1 < (int)param_7) {
                    local_68[0] = (byte)param_7;
                    local_68[2] = (byte)uVar4;
                    local_68[1] = (byte)(uVar4 >> 8);
                    iVar7 = EVP_DigestInit_ex(ctx,local_c8,(ENGINE *)0x0);
                    if (((iVar7 == 0) ||
                        (iVar7 = EVP_DigestUpdate(ctx,local_c4,param_6), iVar7 == 0)) ||
                       (iVar7 = EVP_DigestUpdate(ctx,"ggencrypto/dsa/dsa_lib.c",4), iVar7 == 0))
                    goto LAB_000af040;
                    iVar7 = EVP_DigestUpdate(ctx,local_68,3);
                    if (((iVar7 == 0) ||
                        (iVar7 = EVP_DigestFinal_ex(ctx,local_68,(uint *)0x0), iVar7 == 0)) ||
                       (pBVar6 = BN_bin2bn(local_68,len,r_00), pBVar6 == (BIGNUM *)0x0))
                    goto LAB_000af040;
                  }
                  iVar7 = BN_mod_exp_mont(r,r_00,pBVar5,r_01,ctx_00,local_c0);
                  if (iVar7 == 0) goto LAB_000af040;
                  iVar7 = BN_is_one(r);
                  if (iVar7 == 0) {
                    iVar7 = BN_GENCB_call(param_11,3,1);
                    if (iVar7 != 0) {
                      if (*(BIGNUM **)(param_1 + 8) != r_01) {
                        BN_free(*(BIGNUM **)(param_1 + 8));
                        pBVar5 = BN_dup(r_01);
                        *(BIGNUM **)(param_1 + 8) = pBVar5;
                      }
                      if (*(BIGNUM **)(param_1 + 0xc) != ret) {
                        BN_free(*(BIGNUM **)(param_1 + 0xc));
                        pBVar5 = BN_dup(ret);
                        *(BIGNUM **)(param_1 + 0xc) = pBVar5;
                      }
                      BN_free(*(BIGNUM **)(param_1 + 0x10));
                      pBVar5 = BN_dup(r);
                      *(BIGNUM **)(param_1 + 0x10) = pBVar5;
                      if ((*(int *)(param_1 + 8) != 0) &&
                         (pBVar5 != (BIGNUM *)0x0 && *(int *)(param_1 + 0xc) != 0)) {
                        if (param_9 != (int *)0x0) {
                          *param_9 = local_a8;
                        }
                        if (param_10 == (uint *)0x0) {
                          uVar14 = 1;
                        }
                        else {
                          *param_10 = uVar4;
                          uVar14 = 1;
                        }
                        goto LAB_000af044;
                      }
                    }
                    goto LAB_000af040;
                  }
                  if (-1 < (int)param_7) break;
                  pBVar6 = BN_value_one();
                  iVar7 = BN_add(r_00,r_00,pBVar6);
                  if (iVar7 == 0) goto LAB_000af040;
                  uVar4 = uVar4 + 1;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < 0x10000);
            }
          }
          goto LAB_000af040;
        }
        r_01 = BN_CTX_get(ctx_00);
        ret = BN_CTX_get(ctx_00);
        if (ret == (BIGNUM *)0x0) goto LAB_000af040;
        n = param_2 + -1;
        pBVar8 = BN_value_one();
        iVar7 = BN_lshift(r_00,pBVar8,n);
        if (iVar7 == 0) goto LAB_000af040;
        param_3 = param_3 >> 3;
        local_98 = 0;
LAB_000af172:
        iVar7 = BN_GENCB_call(param_11,0,local_98);
        if ((iVar7 != 0) &&
           (((param_5 != (void *)0x0 || (iVar7 = RAND_bytes(buf,param_6), 0 < iVar7)) &&
            (iVar7 = EVP_Digest(buf,param_6,local_68,(uint *)0x0,local_c8,(ENGINE *)0x0), iVar7 != 0
            )))) {
          if ((int)param_3 < (int)len) {
            pbVar9 = local_68 + (len - param_3);
          }
          else {
            pbVar9 = local_68;
            if ((int)len < (int)param_3) {
              memset(local_68 + len,0,param_3 - len);
            }
          }
          *pbVar9 = *pbVar9 | 0x80;
          pbVar9[param_3 - 1] = pbVar9[param_3 - 1] | 1;
          pBVar8 = BN_bin2bn(pbVar9,param_3,ret);
          if (pBVar8 != (BIGNUM *)0x0) {
            iVar7 = BN_is_prime_fasttest_ex(ret,0x40,ctx_00,(uint)(param_5 != (void *)0x0),param_11)
            ;
            if (iVar7 < 1) {
              if (iVar7 == 0) {
                if (param_5 == (void *)0x0) goto LAB_000af20a;
                ERR_put_error(10,0x7e,0x71,"crypto/dsa/dsa_gen.c",0x1af);
                uVar14 = 0;
                goto LAB_000af044;
              }
            }
            else {
              if (param_8 != (void *)0x0) {
                memcpy(param_8,buf,param_6);
              }
              iVar7 = BN_GENCB_call(param_11,2,0);
              if ((iVar7 != 0) && (iVar7 = BN_GENCB_call(param_11,3,0), iVar7 != 0)) {
                iVar7 = FUN_00171260(n,len * 8);
                local_a8 = 0;
                do {
                  BN_set_word(pBVar6,0);
                  if (-1 < iVar7) {
                    iVar12 = 0;
                    iVar13 = 0;
                    do {
                      if (-1 < (int)(param_6 - 1)) {
                        puVar11 = buf + param_6;
                        do {
                          puVar1 = puVar11 + -1;
                          uVar3 = *puVar1;
                          *puVar1 = uVar3 + '\x01';
                          if ((uchar)(uVar3 + '\x01') != '\0') break;
                          puVar2 = puVar11 + (-2 - (int)buf);
                          puVar11 = puVar1;
                        } while (-1 < (int)puVar2);
                      }
                      iVar10 = EVP_Digest(buf,param_6,local_68,(uint *)0x0,local_c8,(ENGINE *)0x0);
                      if (((iVar10 == 0) ||
                          (pBVar8 = BN_bin2bn(local_68,len,pBVar5), pBVar8 == (BIGNUM *)0x0)) ||
                         ((iVar10 = BN_lshift(pBVar5,pBVar5,iVar12), iVar10 == 0 ||
                          (iVar10 = BN_add(pBVar6,pBVar6,pBVar5), iVar10 == 0)))) goto LAB_000af388;
                      iVar13 = iVar13 + 1;
                      iVar12 = iVar12 + len * 8;
                    } while (iVar13 <= iVar7);
                  }
                  iVar12 = BN_mask_bits(pBVar6,n);
                  if ((((iVar12 == 0) || (pBVar8 = BN_copy(a,pBVar6), pBVar8 == (BIGNUM *)0x0)) ||
                      (iVar12 = BN_add(a,a,r_00), iVar12 == 0)) ||
                     ((iVar12 = BN_lshift1(pBVar5,ret), iVar12 == 0 ||
                      (iVar12 = BN_div((BIGNUM *)0x0,rem,a,pBVar5,ctx_00), iVar12 == 0)))) break;
                  pBVar8 = BN_value_one();
                  iVar12 = BN_sub(pBVar5,rem,pBVar8);
                  if ((iVar12 == 0) || (iVar12 = BN_sub(r_01,a,pBVar5), iVar12 == 0)) break;
                  iVar12 = BN_cmp(r_01,r_00);
                  if (-1 < iVar12) {
                    iVar12 = BN_is_prime_fasttest_ex(r_01,0x40,ctx_00,1,param_11);
                    if (0 < iVar12) {
                      iVar7 = BN_GENCB_call(param_11,2,1);
                      if (iVar7 == 0) goto LAB_000af040;
                      goto LAB_000aef4a;
                    }
                    if (iVar12 != 0) break;
                  }
                  local_a8 = local_a8 + 1;
                  if (param_2 << 2 <= local_a8) goto LAB_000af490;
                  iVar12 = BN_GENCB_call(param_11,0,local_a8);
                  if (iVar12 == 0) break;
                } while( true );
              }
            }
          }
        }
LAB_000af388:
        uVar14 = 0xffffffff;
      }
LAB_000af044:
      CRYPTO_free(buf);
      if (local_c4 != param_8) {
        CRYPTO_free(local_c4);
      }
      BN_CTX_end(ctx_00);
      goto LAB_000af070;
    }
  }
LAB_000af08e:
  CRYPTO_free(buf);
  if (param_8 == local_c4) {
    ctx_00 = (BN_CTX *)0x0;
    uVar14 = 0xffffffff;
    local_c0 = (BN_MONT_CTX *)0x0;
  }
  else {
    ctx_00 = (BN_CTX *)0x0;
    CRYPTO_free(local_c4);
    uVar14 = 0xffffffff;
    local_c0 = (BN_MONT_CTX *)0x0;
  }
LAB_000af070:
  BN_CTX_free(ctx_00);
  BN_MONT_CTX_free(local_c0);
  EVP_MD_CTX_free(ctx);
  return uVar14;
LAB_000af490:
  if (param_5 != (void *)0x0) {
    uVar14 = 0;
    ERR_put_error(10,0x7e,0x70,"crypto/dsa/dsa_gen.c",0x208);
    goto LAB_000af044;
  }
LAB_000af20a:
  local_98 = local_98 + 1;
  goto LAB_000af172;
}
