// 功能：实现 gost2001_do_sign：转换、编码或序列化数据；调用 hashsum2bn、BN_CTX_new、ERR_GOST_error、BN_CTX_end、BN_CTX_free，使用字符串 "gost2001.c"，并访问全局量 LAB_00015e28，根据条件分支处理。
// 名称：gost2001_do_sign
// 地址：0x15af0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

DSA_SIG * gost2001_do_sign(undefined4 param_1,int param_2,EC_KEY *param_3)

{
  bool bVar1;
  BIGNUM *m;
  BN_CTX *ctx;
  EC_GROUP *group;
  BIGNUM *pBVar2;
  int iVar3;
  BIGNUM *a;
  BIGNUM *rem;
  BIGNUM *rnd;
  EC_POINT *r;
  BIGNUM *x;
  DSA_SIG *pDVar4;
  BIGNUM *r_00;
  BIGNUM *local_44;
  BIGNUM *local_40;
  BIGNUM *local_3c;
  DSA_SIG *local_2c;

  m = (BIGNUM *)hashsum2bn();
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0 || m == (BIGNUM *)0x0) {
    ERR_GOST_error(0x69,0x41,"gost2001.c",0x8a);
    if (ctx == (BN_CTX *)0x0) {
      pDVar4 = (DSA_SIG *)0x0;
      bVar1 = false;
      local_2c = (DSA_SIG *)0x0;
    }
    else {
      bVar1 = false;
      BN_CTX_end(ctx);
      BN_CTX_free(ctx);
      pDVar4 = (DSA_SIG *)0x0;
      local_2c = (DSA_SIG *)0x0;
    }
  }
  else {
    bVar1 = false;
    BN_CTX_start(ctx);
    if (param_2 != 0x20) {
      OpenSSLDie("gost2001.c",0x8e,"dlen == 32");
    }
    local_2c = DSA_SIG_new();
    pDVar4 = local_2c;
    if (local_2c == (DSA_SIG *)0x0) {
      ERR_GOST_error(0x69,0x76,"gost2001.c",0x91);
      r = (EC_POINT *)0x0;
    }
    else {
      group = EC_KEY_get0_group(param_3);
      if (group == (EC_GROUP *)0x0) {
        ERR_GOST_error(0x69,0x44,"gost2001.c",0x96);
        bVar1 = true;
        r = (EC_POINT *)0x0;
        pDVar4 = (DSA_SIG *)0x0;
      }
      else {
        pBVar2 = BN_CTX_get(ctx);
        if ((pBVar2 == (BIGNUM *)0x0) || (iVar3 = EC_GROUP_get_order(group,pBVar2,ctx), iVar3 == 0))
        {
          r = (EC_POINT *)0x0;
          ERR_GOST_error(0x69,0x44,"gost2001.c",0x9b);
          bVar1 = true;
          pDVar4 = (DSA_SIG *)0x0;
        }
        else {
          a = EC_KEY_get0_private_key(param_3);
          if (a == (BIGNUM *)0x0) {
            ERR_GOST_error(0x69,0x44,"gost2001.c",0xa0);
            bVar1 = true;
            r = (EC_POINT *)0x0;
            pDVar4 = (DSA_SIG *)0x0;
          }
          else {
            rem = BN_CTX_get(ctx);
            if ((rem == (BIGNUM *)0x0) ||
               (iVar3 = BN_div((BIGNUM *)0x0,rem,m,pBVar2,ctx), iVar3 == 0)) {
              r = (EC_POINT *)0x0;
              ERR_GOST_error(0x69,0x44,"gost2001.c",0xa5);
              bVar1 = true;
              pDVar4 = (DSA_SIG *)0x0;
            }
            else {
              if (rem->top == 0) {
                BN_set_word(rem,1);
              }
              rnd = BN_CTX_get(ctx);
              r = EC_POINT_new(group);
              if (rnd == (BIGNUM *)0x0 || r == (EC_POINT *)0x0) {
                bVar1 = true;
                ERR_GOST_error(0x69,0x41,"gost2001.c",0xb5);
                pDVar4 = (DSA_SIG *)0x0;
              }
              else {
                r_00 = (BIGNUM *)0x0;
                local_44 = (BIGNUM *)0x0;
                local_3c = (BIGNUM *)0x0;
                local_40 = (BIGNUM *)0x0;
                x = r_00;
                do {
                  do {
                    iVar3 = BN_rand_range(rnd,pBVar2);
                    if (iVar3 == 0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x7d,"gost2001.c",0xbc);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                    iVar3 = EC_POINT_mul(group,r,rnd,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
                    if (iVar3 == 0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x10,"gost2001.c",0xc0);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                    if (x == (BIGNUM *)0x0) {
                      x = BN_CTX_get(ctx);
                    }
                    if (r_00 == (BIGNUM *)0x0) {
                      r_00 = BN_CTX_get(ctx);
                    }
                    if (x == (BIGNUM *)0x0 || r_00 == (BIGNUM *)0x0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x41,"gost2001.c",200);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                    bVar1 = false;
                    iVar3 = EC_POINT_get_affine_coordinates_GFp(group,r,x,(BIGNUM *)0x0,ctx);
                    if (iVar3 == 0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x10,"gost2001.c",0xcc);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                    iVar3 = BN_nnmod(r_00,x,pBVar2,ctx);
                    if (iVar3 == 0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x44,"gost2001.c",0xd1);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                  } while (r_00->top == 0);
                  if (local_3c == (BIGNUM *)0x0) {
                    local_3c = BN_CTX_get(ctx);
                  }
                  if (local_44 == (BIGNUM *)0x0) {
                    local_44 = BN_CTX_get(ctx);
                    if (local_40 == (BIGNUM *)0x0) goto LAB_00015e90;
LAB_00015cf4:
                    if (local_3c == (BIGNUM *)0x0 || local_44 == (BIGNUM *)0x0) {
LAB_00015eb8:
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x41,"gost2001.c",0xde);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                  }
                  else {
                    if (local_40 != (BIGNUM *)0x0) goto LAB_00015cf4;
LAB_00015e90:
                    local_40 = BN_CTX_get(ctx);
                    if ((local_44 == (BIGNUM *)0x0 || local_3c == (BIGNUM *)0x0) ||
                       (local_40 == (BIGNUM *)0x0)) goto LAB_00015eb8;
                  }
                  iVar3 = BN_mod_mul(local_3c,a,r_00,pBVar2,ctx);
                  if (((iVar3 == 0) || (iVar3 = BN_mod_mul(local_44,rnd,rem,pBVar2,ctx), iVar3 == 0)
                      ) || (iVar3 = BN_mod_add(local_40,local_3c,local_44,pBVar2,ctx), iVar3 == 0))
                  {
                    bVar1 = true;
                    ERR_GOST_error(0x69,0x44,"gost2001.c",0xe5);
                    pDVar4 = (DSA_SIG *)0x0;
                    goto LAB_00015e28;
                  }
                } while (local_40->top == 0);
                pBVar2 = BN_dup(local_40);
                local_2c->s = pBVar2;
                pBVar2 = BN_dup(r_00);
                local_2c->r = pBVar2;
                if ((local_2c->s == (BIGNUM *)0x0) || (pBVar2 == (BIGNUM *)0x0)) {
                  bVar1 = true;
                  ERR_GOST_error(0x69,0x41,"gost2001.c",0xee);
                  pDVar4 = (DSA_SIG *)0x0;
                }
              }
            }
          }
        }
      }
    }
LAB_00015e28:
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
    if (r != (EC_POINT *)0x0) {
      EC_POINT_free(r);
    }
  }
  if (m != (BIGNUM *)0x0) {
    BN_free(m);
  }
  if (bVar1) {
    DSA_SIG_free(local_2c);
  }
  return pDVar4;
}
