// 功能：实现 RSA_generate_key_ex：处理相关业务逻辑；调用 ERR_put_error、BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_new，使用字符串 "rsa_gen.c"，并访问全局量 LAB_0021f7f2，根据条件分支处理。
// 名称：RSA_generate_key_ex
// 地址：0x21f6ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_generate_key_ex(RSA *rsa,int bits,BIGNUM *e,BN_GENCB *cb)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *pBVar2;
  BIGNUM *ret;
  BIGNUM *r;
  BIGNUM *pBVar3;
  ulong uVar4;
  int iVar5;
  BIGNUM *pBVar6;
  int bits_00;
  _func_1770 *p_Var7;
  BIGNUM *local_70;
  BIGNUM local_64;
  BIGNUM local_50;
  BIGNUM local_3c;

  p_Var7 = rsa->meth->rsa_keygen;
  if (p_Var7 != (_func_1770 *)0x0) {
    iVar1 = (*p_Var7)(rsa,bits,e,cb);
    return iVar1;
  }
  if (bits < 0x10) {
    ERR_put_error(4,0x81,0x78,"rsa_gen.c",0x78);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_put_error(4,0x81,3,"rsa_gen.c",0x107);
    return 0;
  }
  BN_CTX_start(ctx);
  pBVar2 = BN_CTX_get(ctx);
  ret = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  pBVar3 = BN_CTX_get(ctx);
  if (pBVar3 != (BIGNUM *)0x0) {
    if (rsa->n == (BIGNUM *)0x0) {
      pBVar3 = BN_new();
      rsa->n = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0021f7f2;
    }
    if (rsa->d == (BIGNUM *)0x0) {
      pBVar3 = BN_new();
      rsa->d = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0021f7f2;
    }
    if (rsa->e == (BIGNUM *)0x0) {
      pBVar3 = BN_new();
      rsa->e = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0021f7f2;
    }
    if (rsa->p == (BIGNUM *)0x0) {
      pBVar3 = BN_new();
      rsa->p = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0021f7f2;
    }
    if (rsa->q == (BIGNUM *)0x0) {
      pBVar3 = BN_new();
      rsa->q = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0021f7f2;
    }
    if (rsa->dmp1 == (BIGNUM *)0x0) {
      pBVar3 = BN_new();
      rsa->dmp1 = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0021f7f2;
    }
    if (rsa->dmq1 == (BIGNUM *)0x0) {
      pBVar3 = BN_new();
      rsa->dmq1 = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0021f7f2;
    }
    if (rsa->iqmp == (BIGNUM *)0x0) {
      pBVar3 = BN_new();
      rsa->iqmp = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0021f7f2;
    }
    pBVar3 = BN_copy(rsa->e,e);
    if (pBVar3 != (BIGNUM *)0x0) {
      pBVar3 = rsa->p;
      bits_00 = bits + 1 >> 1;
      pBVar6 = rsa->q;
      pBVar3->flags = pBVar3->flags | 4;
      pBVar6->flags = pBVar6->flags | 4;
      r->flags = r->flags | 4;
      iVar1 = 0;
      while (iVar5 = BN_generate_prime_ex(pBVar3,bits_00,0,(BIGNUM *)0x0,(BIGNUM *)0x0,cb),
            iVar5 != 0) {
        pBVar6 = rsa->p;
        pBVar3 = BN_value_one();
        iVar5 = BN_sub(r,pBVar6,pBVar3);
        if (iVar5 == 0) break;
        ERR_set_mark();
        pBVar3 = BN_mod_inverse(ret,r,rsa->e,ctx);
        if (pBVar3 != (BIGNUM *)0x0) {
          iVar5 = BN_GENCB_call(cb,3,0);
          if (iVar5 != 0) {
            goto LAB_0021f8c0;
          }
          break;
        }
        uVar4 = ERR_peek_last_error();
        if ((uVar4 >> 0x18 != 3) || ((uVar4 & 0xfff) != 0x6c)) break;
        ERR_pop_to_mark();
        iVar5 = BN_GENCB_call(cb,2,iVar1);
        if (iVar5 == 0) break;
        pBVar3 = rsa->p;
        iVar1 = iVar1 + 1;
      }
    }
  }
LAB_0021f7f2:
  iVar1 = 0;
  ERR_put_error(4,0x81,3,"rsa_gen.c",0x107);
LAB_0021f808:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar1;
LAB_0021f8c0:
  iVar5 = BN_generate_prime_ex(rsa->q,bits - bits_00,0,(BIGNUM *)0x0,(BIGNUM *)0x0,cb);
  if (iVar5 == 0) goto LAB_0021f7f2;
  iVar5 = BN_cmp(rsa->p,rsa->q);
  if (iVar5 != 0) {
    pBVar6 = rsa->q;
    pBVar3 = BN_value_one();
    iVar5 = BN_sub(r,pBVar6,pBVar3);
    if (iVar5 == 0) goto LAB_0021f7f2;
    ERR_set_mark();
    pBVar3 = BN_mod_inverse(ret,r,rsa->e,ctx);
    if (pBVar3 != (BIGNUM *)0x0) {
      iVar1 = BN_GENCB_call(cb,3,1);
      if (iVar1 != 0) {
        iVar1 = BN_cmp(rsa->p,rsa->q);
        if (iVar1 < 0) {
          pBVar3 = rsa->p;
          rsa->p = rsa->q;
          rsa->q = pBVar3;
        }
        iVar1 = BN_mul(rsa->n,rsa->p,rsa->q,ctx);
        if (iVar1 != 0) {
          pBVar6 = rsa->p;
          pBVar3 = BN_value_one();
          iVar1 = BN_sub(ret,pBVar6,pBVar3);
          if (iVar1 != 0) {
            pBVar6 = rsa->q;
            pBVar3 = BN_value_one();
            iVar1 = BN_sub(r,pBVar6,pBVar3);
            if ((iVar1 != 0) && (iVar1 = BN_mul(pBVar2,ret,r,ctx), iVar1 != 0)) {
              local_70 = pBVar2;
              if (-1 < rsa->flags << 0x17) {
                local_70 = &local_64;
                local_64.d = pBVar2->d;
                local_64.top = pBVar2->top;
                local_64.flags = local_64.flags & 1U | 6 | pBVar2->flags & 0xfffffffeU;
                local_64.dmax = pBVar2->dmax;
                local_64.neg = pBVar2->neg;
              }
              pBVar2 = BN_mod_inverse(rsa->d,rsa->e,local_70,ctx);
              if (pBVar2 != (BIGNUM *)0x0) {
                pBVar2 = rsa->d;
                if (-1 < rsa->flags << 0x17) {
                  local_50.d = pBVar2->d;
                  local_50.top = pBVar2->top;
                  local_50.flags = local_50.flags & 1U | 6 | pBVar2->flags & 0xfffffffeU;
                  local_50.dmax = pBVar2->dmax;
                  local_50.neg = pBVar2->neg;
                  pBVar2 = &local_50;
                }
                iVar1 = BN_div((BIGNUM *)0x0,rsa->dmp1,pBVar2,ret,ctx);
                if ((iVar1 != 0) &&
                   (iVar1 = BN_div((BIGNUM *)0x0,rsa->dmq1,pBVar2,r,ctx), iVar1 != 0)) {
                  pBVar2 = rsa->p;
                  if (-1 < rsa->flags << 0x17) {
                    local_3c.d = pBVar2->d;
                    local_3c.top = pBVar2->top;
                    local_3c.flags = local_3c.flags & 1U | 6 | pBVar2->flags & 0xfffffffeU;
                    local_3c.dmax = pBVar2->dmax;
                    local_3c.neg = pBVar2->neg;
                    pBVar2 = &local_3c;
                  }
                  pBVar2 = BN_mod_inverse(rsa->iqmp,rsa->q,pBVar2,ctx);
                  if (pBVar2 != (BIGNUM *)0x0) {
                    iVar1 = 1;
                    goto LAB_0021f808;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0021f7f2;
    }
    uVar4 = ERR_peek_last_error();
    if ((uVar4 >> 0x18 != 3) || ((uVar4 & 0xfff) != 0x6c)) goto LAB_0021f7f2;
    ERR_pop_to_mark();
    iVar5 = BN_GENCB_call(cb,2,iVar1);
    iVar1 = iVar1 + 1;
    if (iVar5 == 0) goto LAB_0021f7f2;
  }
  goto LAB_0021f8c0;
}
