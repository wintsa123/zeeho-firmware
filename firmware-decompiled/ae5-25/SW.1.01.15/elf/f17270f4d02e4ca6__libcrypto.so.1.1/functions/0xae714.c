// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha1、EVP_sha224、EVP_sha256、EVP_MD_size、ERR_put_error，使用字符串 "crypto/dsa/dsa_gen.c"，并访问全局量 LAB_000ae74e，根据条件分支处理。
// 名称：FUN_000ae714
// 地址：0xae714
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000ae714(int param_1,uint param_2,uint param_3,EVP_MD *param_4,void *param_5,uint param_6,
            void *param_7,int *param_8,int *param_9,BN_GENCB *param_10)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  BN_MONT_CTX *mont;
  BN_CTX *ctx;
  BIGNUM *pBVar4;
  BIGNUM *r;
  BIGNUM *pBVar5;
  BIGNUM *ret;
  BIGNUM *a;
  BIGNUM *rem;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *pBVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint n;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  EVP_MD *local_f4;
  int local_e4;
  int local_c8;
  byte bStack_a9;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  uchar auStack_68 [32];
  char acStack_48 [36];

  param_3 = param_3 >> 3;
  if ((param_3 & 0xfffffff7) == 0x14) {
    if (param_4 == (EVP_MD *)0x0) {
      if (param_3 == 0x14) {
        local_f4 = EVP_sha1();
        goto LAB_000ae74e;
      }
      if (param_3 == 0x1c) {
        local_f4 = EVP_sha224();
        goto LAB_000ae74e;
      }
      goto LAB_000aec84;
    }
  }
  else {
    if (param_3 != 0x20) {
      return 0;
    }
    if (param_4 == (EVP_MD *)0x0) {
LAB_000aec84:
      local_f4 = EVP_sha256();
      goto LAB_000ae74e;
    }
  }
  param_3 = EVP_MD_size(param_4);
  local_f4 = param_4;
LAB_000ae74e:
  if (param_5 != (void *)0x0) {
    if (param_6 < param_3) {
      ERR_put_error(10,0x7d,0x6e,"crypto/dsa/dsa_gen.c",0x55);
      return 0;
    }
    memcpy(auStack_68,param_5,param_3);
  }
  mont = BN_MONT_CTX_new();
  if ((mont == (BN_MONT_CTX *)0x0) || (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    ctx = (BN_CTX *)0x0;
    uVar12 = 0;
  }
  else {
    BN_CTX_start(ctx);
    pBVar4 = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    pBVar5 = BN_CTX_get(ctx);
    ret = BN_CTX_get(ctx);
    a = BN_CTX_get(ctx);
    rem = BN_CTX_get(ctx);
    r_00 = BN_CTX_get(ctx);
    r_01 = BN_CTX_get(ctx);
    if (r_01 != (BIGNUM *)0x0) {
      pBVar6 = BN_value_one();
      if (param_2 < 0x200) {
        param_2 = 0x200;
      }
      n = (param_2 + 0x3f & 0xffffffc0) - 1;
      iVar7 = BN_lshift(r_01,pBVar6,n);
      if (iVar7 != 0) {
        local_e4 = 0;
        uVar9 = param_3 - 1;
        while( true ) {
          iVar7 = BN_GENCB_call(param_10,0,local_e4);
          if ((iVar7 == 0) ||
             ((param_5 == (void *)0x0 && (iVar7 = RAND_bytes(auStack_68,param_3), iVar7 < 1))))
          break;
          memcpy(acStack_48,auStack_68,param_3);
          memcpy(&local_88,auStack_68,param_3);
          if (-1 < (int)uVar9) {
            pcVar10 = acStack_48 + param_3;
            do {
              pcVar1 = pcVar10 + -1;
              cVar3 = *pcVar1;
              *pcVar1 = cVar3 + '\x01';
              if ((char)(cVar3 + '\x01') != '\0') break;
              pcVar2 = pcVar10 + (-2 - (int)acStack_48);
              pcVar10 = pcVar1;
            } while (-1 < (int)pcVar2);
          }
          iVar7 = EVP_Digest(auStack_68,param_3,(uchar *)&local_a8,(uint *)0x0,local_f4,
                             (ENGINE *)0x0);
          if ((iVar7 == 0) ||
             (iVar7 = EVP_Digest(acStack_48,param_3,(uchar *)&local_88,(uint *)0x0,local_f4,
                                 (ENGINE *)0x0), iVar7 == 0)) break;
          if (0 < (int)param_3) {
            if (uVar9 < 0xf) {
              uVar11 = 0;
            }
            else {
              local_a8 = local_a8 ^ local_88;
              uStack_a4 = uStack_a4 ^ uStack_84;
              local_a0 = local_a0 ^ local_80;
              uStack_9c = uStack_9c ^ uStack_7c;
              if (1 < param_3 >> 4) {
                local_98 = local_98 ^ local_78;
                uStack_94 = uStack_94 ^ uStack_74;
                local_90 = local_90 ^ local_70;
                uStack_8c = uStack_8c ^ uStack_6c;
              }
              uVar11 = param_3 & 0xfffffff0;
              if (param_3 == (param_3 & 0xfffffff0)) goto LAB_000aeaaa;
            }
            auStack_68[uVar11 - 0x40] = auStack_68[uVar11 - 0x40] ^ auStack_68[uVar11 - 0x20];
            if (((((((int)(uVar11 + 1) < (int)param_3) &&
                   (auStack_68[uVar11 - 0x3f] =
                         auStack_68[uVar11 - 0x1f] ^ auStack_68[uVar11 - 0x3f],
                   (int)(uVar11 + 2) < (int)param_3)) &&
                  (auStack_68[uVar11 - 0x3e] = auStack_68[uVar11 - 0x1e] ^ auStack_68[uVar11 - 0x3e]
                  , (int)(uVar11 + 3) < (int)param_3)) &&
                 (((auStack_68[uVar11 - 0x3d] =
                         auStack_68[uVar11 - 0x1d] ^ auStack_68[uVar11 - 0x3d],
                   (int)(uVar11 + 4) < (int)param_3 &&
                   (auStack_68[uVar11 - 0x3c] =
                         auStack_68[uVar11 - 0x1c] ^ auStack_68[uVar11 - 0x3c],
                   (int)(uVar11 + 5) < (int)param_3)) &&
                  ((auStack_68[uVar11 - 0x3b] =
                         auStack_68[uVar11 - 0x3b] ^ auStack_68[uVar11 - 0x1b],
                   (int)(uVar11 + 6) < (int)param_3 &&
                   ((auStack_68[uVar11 - 0x3a] =
                          auStack_68[uVar11 - 0x1a] ^ auStack_68[uVar11 - 0x3a],
                    (int)(uVar11 + 7) < (int)param_3 &&
                    (auStack_68[uVar11 - 0x39] =
                          auStack_68[uVar11 - 0x39] ^ auStack_68[uVar11 - 0x19],
                    (int)(uVar11 + 8) < (int)param_3)))))))) &&
                (auStack_68[uVar11 - 0x38] = auStack_68[uVar11 - 0x38] ^ auStack_68[uVar11 - 0x18],
                (int)(uVar11 + 9) < (int)param_3)) &&
               ((((auStack_68[uVar11 - 0x37] = auStack_68[uVar11 - 0x37] ^ auStack_68[uVar11 - 0x17]
                  , (int)(uVar11 + 10) < (int)param_3 &&
                  (auStack_68[uVar11 - 0x36] = auStack_68[uVar11 - 0x36] ^ auStack_68[uVar11 - 0x16]
                  , (int)(uVar11 + 0xb) < (int)param_3)) &&
                 (auStack_68[uVar11 - 0x35] = auStack_68[uVar11 - 0x35] ^ auStack_68[uVar11 - 0x15],
                 (int)(uVar11 + 0xc) < (int)param_3)) &&
                ((auStack_68[uVar11 - 0x34] = auStack_68[uVar11 - 0x34] ^ auStack_68[uVar11 - 0x14],
                 (int)(uVar11 + 0xd) < (int)param_3 &&
                 (auStack_68[uVar11 - 0x33] = auStack_68[uVar11 - 0x33] ^ auStack_68[uVar11 - 0x13],
                 (int)(uVar11 + 0xe) < (int)param_3)))))) {
              auStack_68[uVar11 - 0x32] = auStack_68[uVar11 - 0x12] ^ auStack_68[uVar11 - 0x32];
            }
          }
LAB_000aeaaa:
          local_a8 = local_a8 | 0x80;
          auStack_68[param_3 - 0x41] = auStack_68[param_3 - 0x41] | 1;
          pBVar6 = BN_bin2bn((uchar *)&local_a8,param_3,ret);
          if (pBVar6 == (BIGNUM *)0x0) break;
          iVar7 = BN_is_prime_fasttest_ex(ret,0x40,ctx,(uint)(param_5 == (void *)0x0),param_10);
          if (0 < iVar7) {
            iVar7 = BN_GENCB_call(param_10,2,0);
            if ((iVar7 != 0) && (iVar7 = BN_GENCB_call(param_10,3,0), iVar7 != 0)) {
              local_c8 = 0;
              do {
                iVar7 = 0;
                BN_set_word(pBVar5,0);
                iVar13 = 0;
                do {
                  if (-1 < (int)uVar9) {
                    pcVar10 = acStack_48 + param_3;
                    do {
                      pcVar1 = pcVar10 + -1;
                      cVar3 = *pcVar1;
                      *pcVar1 = cVar3 + '\x01';
                      if ((char)(cVar3 + '\x01') != '\0') break;
                      pcVar2 = pcVar10 + (-2 - (int)acStack_48);
                      pcVar10 = pcVar1;
                    } while (-1 < (int)pcVar2);
                  }
                  iVar8 = EVP_Digest(acStack_48,param_3,(uchar *)&local_a8,(uint *)0x0,local_f4,
                                     (ENGINE *)0x0);
                  if ((((iVar8 == 0) ||
                       (pBVar6 = BN_bin2bn((uchar *)&local_a8,param_3,pBVar4),
                       pBVar6 == (BIGNUM *)0x0)) ||
                      (iVar8 = BN_lshift(pBVar4,pBVar4,iVar7), iVar8 == 0)) ||
                     (iVar8 = BN_add(pBVar5,pBVar5,pBVar4), iVar8 == 0)) goto LAB_000aec30;
                  iVar13 = iVar13 + 1;
                  iVar7 = iVar7 + param_3 * 8;
                } while (iVar13 <= (int)(n / 0xa0));
                iVar7 = BN_mask_bits(pBVar5,n);
                if (((iVar7 == 0) || (pBVar6 = BN_copy(a,pBVar5), pBVar6 == (BIGNUM *)0x0)) ||
                   ((iVar7 = BN_add(a,a,r_01), iVar7 == 0 ||
                    ((iVar7 = BN_lshift1(pBVar4,ret), iVar7 == 0 ||
                     (iVar7 = BN_div((BIGNUM *)0x0,rem,a,pBVar4,ctx), iVar7 == 0)))))) break;
                pBVar6 = BN_value_one();
                iVar7 = BN_sub(pBVar4,rem,pBVar6);
                if ((iVar7 == 0) || (iVar7 = BN_sub(r_00,a,pBVar4), iVar7 == 0)) break;
                iVar7 = BN_cmp(r_00,r_01);
                if (-1 < iVar7) {
                  iVar7 = BN_is_prime_fasttest_ex(r_00,0x40,ctx,1,param_10);
                  if (0 < iVar7) {
                    iVar7 = BN_GENCB_call(param_10,2,1);
                    if (iVar7 == 0) break;
                    pBVar5 = BN_value_one();
                    iVar7 = BN_sub(r_01,r_00,pBVar5);
                    if ((((iVar7 == 0) ||
                         (iVar7 = BN_div(pBVar4,(BIGNUM *)0x0,r_01,ret,ctx), iVar7 == 0)) ||
                        (iVar7 = BN_set_word(r_01,2), iVar7 == 0)) ||
                       (iVar7 = BN_MONT_CTX_set(mont,r_00,ctx), iVar7 == 0)) break;
                    iVar7 = 2;
                    goto LAB_000aed48;
                  }
                  if (iVar7 != 0) break;
                }
                local_c8 = local_c8 + 1;
                if (local_c8 == 0x1000) goto LAB_000aeaf0;
                iVar7 = BN_GENCB_call(param_10,0,local_c8);
                if (iVar7 == 0) break;
              } while( true );
            }
            break;
          }
          if (iVar7 != 0) break;
LAB_000aeaf0:
          param_5 = (void *)0x0;
          local_e4 = local_e4 + 1;
        }
      }
    }
LAB_000aec30:
    uVar12 = 0;
LAB_000aec32:
    BN_CTX_end(ctx);
  }
  BN_CTX_free(ctx);
  BN_MONT_CTX_free(mont);
  return uVar12;
LAB_000aed48:
  iVar13 = BN_mod_exp_mont(r,r_01,pBVar4,r_00,ctx,mont);
  if (iVar13 == 0) goto LAB_000aec30;
  iVar13 = BN_is_one(r);
  if (iVar13 == 0) {
    iVar13 = BN_GENCB_call(param_10,3,1);
    if (iVar13 != 0) {
      BN_free(*(BIGNUM **)(param_1 + 8));
      BN_free(*(BIGNUM **)(param_1 + 0xc));
      BN_free(*(BIGNUM **)(param_1 + 0x10));
      pBVar4 = BN_dup(r_00);
      *(BIGNUM **)(param_1 + 8) = pBVar4;
      pBVar4 = BN_dup(ret);
      *(BIGNUM **)(param_1 + 0xc) = pBVar4;
      pBVar4 = BN_dup(r);
      *(BIGNUM **)(param_1 + 0x10) = pBVar4;
      if ((*(int *)(param_1 + 8) != 0) && (pBVar4 != (BIGNUM *)0x0 && *(int *)(param_1 + 0xc) != 0))
      {
        if (param_8 != (int *)0x0) {
          *param_8 = local_c8;
        }
        if (param_9 != (int *)0x0) {
          *param_9 = iVar7;
        }
        if (param_7 == (void *)0x0) {
          uVar12 = 1;
        }
        else {
          uVar12 = 1;
          memcpy(param_7,auStack_68,param_3);
        }
        goto LAB_000aec32;
      }
    }
    goto LAB_000aec30;
  }
  pBVar5 = BN_value_one();
  iVar7 = iVar7 + 1;
  iVar13 = BN_add(r_01,r_01,pBVar5);
  if (iVar13 == 0) goto LAB_000aec30;
  goto LAB_000aed48;
}
