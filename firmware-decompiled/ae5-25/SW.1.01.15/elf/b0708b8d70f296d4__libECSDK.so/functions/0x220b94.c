// 功能：实现 dsa_builtin_paramgen2：处理相关业务逻辑；调用 EVP_MD_CTX_init、ERR_put_error、CRYPTO_free、EVP_MD_CTX_cleanup、EVP_sha1，使用字符串 "dsa_gen.c"，并访问全局量 LAB_00220bdc，根据条件分支处理。
// 名称：dsa_builtin_paramgen2
// 地址：0x220b94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
dsa_builtin_paramgen2
          (int param_1,uint param_2,uint param_3,EVP_MD *param_4,void *param_5,size_t param_6,
          uint param_7,void *param_8,int *param_9,uint *param_10,BN_GENCB *param_11)

{
  uchar uVar1;
  size_t len;
  uchar *buf;
  BN_CTX *ctx;
  BIGNUM *pBVar2;
  BIGNUM *r;
  BIGNUM *pBVar3;
  BIGNUM *a;
  BIGNUM *rem;
  BIGNUM *r_00;
  int iVar4;
  BIGNUM *pBVar5;
  int iVar6;
  uchar *puVar7;
  int n;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  BIGNUM *r_01;
  int iVar11;
  BIGNUM *ret;
  int iVar12;
  undefined4 uVar13;
  uchar *puVar14;
  bool bVar15;
  EVP_MD *local_d8;
  void *local_d4;
  BN_MONT_CTX *local_d0;
  int local_c8;
  int local_98;
  EVP_MD_CTX EStack_80;
  byte local_68 [68];

  EVP_MD_CTX_init(&EStack_80);
  if (param_2 <= param_3) {
    ERR_put_error(10,0x7e,0x70,"dsa_gen.c",0x1b8);
    if (param_8 != (void *)0x0) {
      CRYPTO_free((void *)0x0);
    }
    EVP_MD_CTX_cleanup(&EStack_80);
    return 0xffffffff;
  }
  local_d8 = param_4;
  if (param_4 == (EVP_MD *)0x0) {
    if (param_3 == 0xa0) {
      local_d8 = EVP_sha1();
    }
    else if (param_3 == 0xe0) {
      local_d8 = EVP_sha224();
    }
    else {
      local_d8 = EVP_sha256();
    }
  }
  len = EVP_MD_size(local_d8);
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_00220bdc:
    if (param_6 == 0) {
      param_6 = len;
    }
    buf = CRYPTO_malloc(param_6,"dsa_gen.c",0x1cb);
    local_d4 = param_8;
    if (param_8 == (void *)0x0) {
      local_d4 = CRYPTO_malloc(param_6,"dsa_gen.c",0x1d0);
    }
    if (local_d4 == (void *)0x0 || buf == (uchar *)0x0) {
      ctx = (BN_CTX *)0x0;
      uVar13 = 0xffffffff;
      local_d0 = (BN_MONT_CTX *)0x0;
      goto LAB_00220c9e;
    }
    if (param_5 != (void *)0x0) {
      memcpy(buf,param_5,param_6);
    }
    ctx = BN_CTX_new();
  }
  else {
    uVar9 = ~param_7 >> 0x1f;
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar9 = 1;
    }
    if (uVar9 != 0) goto LAB_00220bdc;
    ctx = BN_CTX_new();
    buf = (uchar *)0x0;
    local_d4 = (void *)0x0;
  }
  if (ctx == (BN_CTX *)0x0) {
    uVar13 = 0xffffffff;
    local_d0 = (BN_MONT_CTX *)0x0;
    goto LAB_00220c9e;
  }
  local_d0 = BN_MONT_CTX_new();
  if (local_d0 != (BN_MONT_CTX *)0x0) {
    BN_CTX_start(ctx);
    pBVar2 = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    pBVar3 = BN_CTX_get(ctx);
    a = BN_CTX_get(ctx);
    rem = BN_CTX_get(ctx);
    r_00 = BN_CTX_get(ctx);
    r_01 = *(BIGNUM **)(param_1 + 0xc);
    if ((r_01 == (BIGNUM *)0x0) || (ret = *(BIGNUM **)(param_1 + 0x10), ret == (BIGNUM *)0x0)) {
      r_01 = BN_CTX_get(ctx);
      ret = BN_CTX_get(ctx);
      if (ret != (BIGNUM *)0x0) {
        n = param_2 - 1;
        pBVar5 = BN_value_one();
        iVar4 = BN_lshift(r_00,pBVar5,n);
        if (iVar4 != 0) {
          param_3 = param_3 >> 3;
          iVar4 = param_6 - 1;
          local_98 = 0;
          iVar6 = BN_GENCB_call(param_11,0,0);
          if (iVar6 != 0) {
LAB_00220ef8:
            if (((param_5 != (void *)0x0) || (iVar6 = RAND_bytes(buf,param_6), 0 < iVar6)) &&
               (iVar6 = EVP_Digest(buf,param_6,local_68,(uint *)0x0,local_d8,(ENGINE *)0x0),
               iVar6 != 0)) {
              if ((int)param_3 < (int)len) {
                pbVar10 = local_68 + (len - param_3);
              }
              else {
                pbVar10 = local_68;
                if ((int)len < (int)param_3) {
                  memset(local_68 + len,0,param_3 - len);
                }
              }
              *pbVar10 = *pbVar10 | 0x80;
              pbVar10[param_3 - 1] = pbVar10[param_3 - 1] | 1;
              pBVar5 = BN_bin2bn(pbVar10,param_3,ret);
              if (pBVar5 != (BIGNUM *)0x0) {
                iVar6 = BN_is_prime_fasttest_ex
                                  (ret,0x40,ctx,(uint)(param_5 != (void *)0x0),param_11);
                if (iVar6 < 1) {
                  if (iVar6 == 0) {
                    if (param_5 == (void *)0x0) goto LAB_00220f66;
                    ERR_put_error(10,0x7e,0x71,"dsa_gen.c",0x21f);
                    uVar13 = 0;
                    goto LAB_00220c9e;
                  }
                }
                else {
                  if (param_8 != (void *)0x0) {
                    memcpy(param_8,buf,param_6);
                  }
                  iVar6 = BN_GENCB_call(param_11,2,0);
                  if ((iVar6 != 0) && (iVar6 = BN_GENCB_call(param_11,3,0), iVar6 != 0)) {
                    puVar14 = buf + iVar4;
                    local_c8 = 0;
                    iVar6 = __aeabi_uidiv(n,len * 8);
                    do {
                      BN_set_word(pBVar3,0);
                      if (-1 < iVar6) {
                        iVar11 = 0;
                        iVar12 = 0;
                        do {
                          if ((-1 < iVar4) &&
                             (uVar1 = *puVar14, *puVar14 = uVar1 + '\x01',
                             (uchar)(uVar1 + '\x01') == '\0')) {
                            puVar7 = puVar14;
                            iVar8 = iVar4;
                            do {
                              bVar15 = iVar8 == 0;
                              iVar8 = iVar8 + -1;
                              if (bVar15) break;
                              puVar7 = puVar7 + -1;
                              uVar1 = *puVar7;
                              *puVar7 = uVar1 + '\x01';
                            } while ((uchar)(uVar1 + '\x01') == '\0');
                          }
                          iVar8 = EVP_Digest(buf,param_6,local_68,(uint *)0x0,local_d8,(ENGINE *)0x0
                                            );
                          if ((((iVar8 == 0) ||
                               (pBVar5 = BN_bin2bn(local_68,len,pBVar2), pBVar5 == (BIGNUM *)0x0))
                              || (iVar8 = BN_lshift(pBVar2,pBVar2,iVar11), iVar8 == 0)) ||
                             (iVar8 = BN_add(pBVar3,pBVar3,pBVar2), iVar8 == 0)) goto LAB_00220f7a;
                          iVar12 = iVar12 + 1;
                          iVar11 = iVar11 + len * 8;
                        } while (iVar12 <= iVar6);
                      }
                      iVar11 = BN_mask_bits(pBVar3,n);
                      if (((iVar11 == 0) || (pBVar5 = BN_copy(a,pBVar3), pBVar5 == (BIGNUM *)0x0))
                         || ((iVar11 = BN_add(a,a,r_00), iVar11 == 0 ||
                             ((iVar11 = BN_lshift1(pBVar2,ret), iVar11 == 0 ||
                              (iVar11 = BN_div((BIGNUM *)0x0,rem,a,pBVar2,ctx), iVar11 == 0))))))
                      break;
                      pBVar5 = BN_value_one();
                      iVar11 = BN_sub(pBVar2,rem,pBVar5);
                      if ((iVar11 == 0) || (iVar11 = BN_sub(r_01,a,pBVar2), iVar11 == 0)) break;
                      iVar11 = BN_cmp(r_01,r_00);
                      if (-1 < iVar11) {
                        iVar11 = BN_is_prime_fasttest_ex(r_01,0x40,ctx,1,param_11);
                        if (0 < iVar11) {
                          iVar4 = BN_GENCB_call(param_11,2,1);
                          if (iVar4 != 0) goto LAB_00220c88;
                          goto LAB_00220c9a;
                        }
                        if (iVar11 != 0) break;
                      }
                      local_c8 = local_c8 + 1;
                      if ((int)(param_2 << 2) <= local_c8) goto LAB_002211ec;
                      iVar11 = BN_GENCB_call(param_11,0,local_c8);
                      if (iVar11 == 0) break;
                    } while( true );
                  }
                }
              }
            }
          }
LAB_00220f7a:
          uVar13 = 0xffffffff;
          goto LAB_00220c9e;
        }
      }
    }
    else {
      if ((int)param_7 < 0) {
        local_c8 = 0;
      }
      else {
        local_c8 = 0;
        memcpy(local_d4,buf,param_6);
      }
LAB_00220c88:
      pBVar3 = BN_value_one();
      iVar4 = BN_sub(r_00,r_01,pBVar3);
      if ((iVar4 != 0) && (iVar4 = BN_div(pBVar2,(BIGNUM *)0x0,r_00,ret,ctx), iVar4 != 0)) {
        if ((int)param_7 < 0) {
          iVar4 = BN_set_word(r_00,2);
          uVar9 = 2;
          if (iVar4 == 0) goto LAB_00220c9a;
        }
        else {
          uVar9 = 1;
        }
        iVar4 = BN_MONT_CTX_set(local_d0,r_01,ctx);
        if (iVar4 != 0) {
          do {
            while( true ) {
              if (-1 < (int)param_7) {
                local_68[0] = (byte)param_7;
                local_68[2] = (byte)uVar9;
                local_68[1] = (byte)(uVar9 >> 8);
                iVar4 = EVP_DigestInit_ex(&EStack_80,local_d8,(ENGINE *)0x0);
                if (((iVar4 == 0) ||
                    (iVar4 = EVP_DigestUpdate(&EStack_80,local_d4,param_6), iVar4 == 0)) ||
                   (iVar4 = EVP_DigestUpdate(&EStack_80,"ggendsa_gen.c",4), iVar4 == 0))
                goto LAB_00220c9a;
                iVar4 = EVP_DigestUpdate(&EStack_80,local_68,3);
                if (((iVar4 == 0) ||
                    (iVar4 = EVP_DigestFinal_ex(&EStack_80,local_68,(uint *)0x0), iVar4 == 0)) ||
                   (pBVar3 = BN_bin2bn(local_68,len,r_00), pBVar3 == (BIGNUM *)0x0))
                goto LAB_00220c9a;
              }
              iVar4 = BN_mod_exp_mont(r,r_00,pBVar2,r_01,ctx,local_d0);
              if (iVar4 == 0) goto LAB_00220c9a;
              if (((r->top != 1) || (*r->d != 1)) || (r->neg != 0)) {
                iVar4 = BN_GENCB_call(param_11,3,1);
                if (iVar4 != 0) {
                  pBVar2 = *(BIGNUM **)(param_1 + 0xc);
                  if (pBVar2 != r_01) {
                    if (pBVar2 != (BIGNUM *)0x0) {
                      BN_free(pBVar2);
                    }
                    pBVar2 = BN_dup(r_01);
                    *(BIGNUM **)(param_1 + 0xc) = pBVar2;
                  }
                  pBVar2 = *(BIGNUM **)(param_1 + 0x10);
                  if (pBVar2 != ret) {
                    if (pBVar2 != (BIGNUM *)0x0) {
                      BN_free(pBVar2);
                    }
                    pBVar2 = BN_dup(ret);
                    *(BIGNUM **)(param_1 + 0x10) = pBVar2;
                  }
                  if (*(BIGNUM **)(param_1 + 0x14) != (BIGNUM *)0x0) {
                    BN_free(*(BIGNUM **)(param_1 + 0x14));
                  }
                  pBVar2 = BN_dup(r);
                  *(BIGNUM **)(param_1 + 0x14) = pBVar2;
                  if ((*(int *)(param_1 + 0xc) != 0) &&
                     (pBVar2 != (BIGNUM *)0x0 && *(int *)(param_1 + 0x10) != 0)) {
                    if (param_9 != (int *)0x0) {
                      *param_9 = local_c8;
                    }
                    if (param_10 == (uint *)0x0) {
                      uVar13 = 1;
                    }
                    else {
                      *param_10 = uVar9;
                      uVar13 = 1;
                    }
                    goto LAB_00220c9e;
                  }
                }
                goto LAB_00220c9a;
              }
              if (-1 < (int)param_7) break;
              pBVar3 = BN_value_one();
              iVar4 = BN_add(r_00,r_00,pBVar3);
              if (iVar4 == 0) goto LAB_00220c9a;
              uVar9 = uVar9 + 1;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < 0x10000);
        }
      }
    }
  }
LAB_00220c9a:
  uVar13 = 0xffffffff;
LAB_00220c9e:
  if (buf != (uchar *)0x0) {
    CRYPTO_free(buf);
  }
  if (param_8 != local_d4) {
    CRYPTO_free(local_d4);
  }
  if (ctx != (BN_CTX *)0x0) {
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
  }
  if (local_d0 != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(local_d0);
  }
  EVP_MD_CTX_cleanup(&EStack_80);
  return uVar13;
LAB_002211ec:
  if (param_5 != (void *)0x0) {
    uVar13 = 0;
    ERR_put_error(10,0x7e,0x70,"dsa_gen.c",0x278);
    goto LAB_00220c9e;
  }
LAB_00220f66:
  local_98 = local_98 + 1;
  iVar6 = BN_GENCB_call(param_11,0,local_98);
  if (iVar6 == 0) goto LAB_00220f7a;
  goto LAB_00220ef8;
}
