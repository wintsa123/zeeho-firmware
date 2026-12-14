// 功能：实现 BN_mod_sqrt：处理相关业务逻辑；调用 BN_is_odd、BN_abs_is_word、ERR_put_error、BN_is_bit_set、BN_set_word，使用字符串 "crypto/bn/bn_sqrt.c"，并访问全局量 LAB_0009622c，根据条件分支处理。
// 名称：BN_mod_sqrt
// 地址：0x960ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

BIGNUM * BN_mod_sqrt(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  int iVar7;
  BIGNUM *pBVar8;
  int iVar9;
  BIGNUM *r_02;

  iVar2 = BN_is_odd(n);
  if ((iVar2 == 0) || (iVar2 = BN_abs_is_word(n,1), iVar2 != 0)) {
    iVar2 = BN_abs_is_word(n,2);
    if (iVar2 == 0) {
      ERR_put_error(3,0x79,0x70,"crypto/bn/bn_sqrt.c",0x29);
      return (BIGNUM *)0x0;
    }
    if (ret != (BIGNUM *)0x0) {
      uVar3 = BN_is_bit_set(a,0);
      iVar2 = BN_set_word(ret,uVar3);
joined_r0x0009613a:
      if (iVar2 == 0) {
        return (BIGNUM *)0x0;
      }
      return ret;
    }
    pBVar4 = BN_new();
    if (pBVar4 != (BIGNUM *)0x0) {
      uVar3 = BN_is_bit_set(a,0);
      iVar2 = BN_set_word(pBVar4,uVar3);
joined_r0x0009657c:
      if (iVar2 == 0) {
        BN_free(pBVar4);
        return ret;
      }
      return pBVar4;
    }
  }
  else {
    iVar2 = BN_is_zero(a);
    if ((iVar2 == 0) && (iVar2 = BN_is_one(a), iVar2 == 0)) {
      BN_CTX_start(ctx);
      pBVar4 = BN_CTX_get(ctx);
      pBVar5 = BN_CTX_get(ctx);
      pBVar6 = BN_CTX_get(ctx);
      r = BN_CTX_get(ctx);
      r_00 = BN_CTX_get(ctx);
      r_01 = BN_CTX_get(ctx);
      if (r_01 != (BIGNUM *)0x0) {
        if (ret == (BIGNUM *)0x0) {
          r_02 = BN_new();
          if (r_02 != (BIGNUM *)0x0) {
            iVar2 = BN_nnmod(pBVar4,a,n,ctx);
            if (iVar2 == 0) goto LAB_0009622c;
LAB_000961ac:
            iVar2 = 1;
            while (iVar7 = BN_is_bit_set(n,iVar2), iVar7 == 0) {
              iVar2 = iVar2 + 1;
            }
            if (iVar2 == 1) {
              iVar2 = BN_rshift(pBVar6,n,2);
              if (iVar2 != 0) {
                pBVar6->neg = 0;
                iVar2 = BN_add_word(pBVar6,1);
                if (iVar2 != 0) {
                  pBVar5 = (BIGNUM *)BN_mod_exp(r_02,pBVar4,pBVar6,n,ctx);
joined_r0x0009633e:
                  if ((pBVar5 != (BIGNUM *)0x0) && (iVar2 = BN_mod_sqr(r_00,r_02,n,ctx), iVar2 != 0)
                     ) {
                    iVar2 = BN_cmp(r_00,pBVar4);
                    if (iVar2 == 0) goto LAB_0009610e;
                    iVar2 = 0x158;
LAB_0009636a:
                    ERR_put_error(3,0x79,0x6f,"crypto/bn/bn_sqrt.c",iVar2);
                  }
                }
              }
            }
            else if (iVar2 == 2) {
              iVar2 = BN_mod_lshift1_quick(r,pBVar4,n);
              if ((iVar2 != 0) && (iVar2 = BN_rshift(pBVar6,n,3), iVar2 != 0)) {
                pBVar6->neg = 0;
                iVar2 = BN_mod_exp(pBVar5,r,pBVar6,n,ctx);
                if ((iVar2 != 0) &&
                   ((((iVar2 = BN_mod_sqr(r_01,pBVar5,n,ctx), iVar2 != 0 &&
                      (iVar2 = BN_mod_mul(r,r,r_01,n,ctx), iVar2 != 0)) &&
                     (iVar2 = BN_sub_word(r,1), iVar2 != 0)) &&
                    ((iVar2 = BN_mod_mul(r_00,pBVar4,pBVar5,n,ctx), iVar2 != 0 &&
                     (iVar2 = BN_mod_mul(r_00,r_00,r,n,ctx), iVar2 != 0)))))) {
                  pBVar5 = BN_copy(r_02,r_00);
                  goto joined_r0x0009633e;
                }
              }
            }
            else {
              pBVar8 = BN_copy(pBVar6,n);
              if (pBVar8 != (BIGNUM *)0x0) {
                uVar3 = 2;
                pBVar6->neg = 0;
                do {
                  if ((int)uVar3 < 0x16) {
LAB_0009621a:
                    iVar7 = BN_set_word(r_01,uVar3);
                    if (iVar7 == 0) goto LAB_00096226;
                  }
                  else {
                    iVar7 = BN_num_bits(n);
                    iVar7 = BN_priv_rand(r_01,iVar7,0);
                    if (iVar7 == 0) goto LAB_00096226;
                    iVar7 = BN_ucmp(r_01,n);
                    if (-1 < iVar7) {
                      if (n->neg == 0) {
                        pcVar1 = BN_sub;
                      }
                      else {
                        pcVar1 = BN_add;
                      }
                      iVar7 = (*(pcVar1 + 1))(r_01,r_01,n);
                      if (iVar7 == 0) goto LAB_00096226;
                    }
                    iVar7 = BN_is_zero(r_01);
                    if (iVar7 != 0) goto LAB_0009621a;
                  }
                  iVar7 = BN_kronecker(r_01,pBVar6,ctx);
                  if (iVar7 < -1) goto LAB_00096226;
                  if (iVar7 == 0) {
                    iVar2 = 199;
LAB_00096548:
                    ERR_put_error(3,0x79,0x70,"crypto/bn/bn_sqrt.c",iVar2);
                    goto LAB_00096226;
                  }
                  if (iVar7 != 1) {
                    if (iVar7 == -1) {
                      iVar7 = BN_rshift(pBVar6,pBVar6,iVar2);
                      if ((iVar7 == 0) || (iVar7 = BN_mod_exp(r_01,r_01,pBVar6,n,ctx), iVar7 == 0))
                      goto LAB_00096226;
                      iVar7 = BN_is_one(r_01);
                      if (iVar7 != 0) {
                        iVar2 = 0xe2;
                        goto LAB_00096548;
                      }
                      iVar7 = BN_rshift1(r,pBVar6);
                      if (iVar7 == 0) goto LAB_00096226;
                      iVar7 = BN_is_zero(r);
                      if (iVar7 == 0) {
                        iVar7 = BN_mod_exp(r_00,pBVar4,r,n,ctx);
                        if (iVar7 == 0) goto LAB_00096226;
                        iVar7 = BN_is_zero(r_00);
                        if (iVar7 != 0) goto LAB_00096604;
                      }
                      else {
                        iVar7 = BN_nnmod(r,pBVar4,n,ctx);
                        if (iVar7 == 0) goto LAB_00096226;
                        iVar7 = BN_is_zero(r);
                        if (iVar7 != 0) {
LAB_00096604:
                          BN_set_word(r_02,0);
                          goto LAB_0009610e;
                        }
                        iVar7 = BN_set_word(r_00,1);
                        if (iVar7 == 0) goto LAB_00096226;
                      }
                      iVar7 = BN_mod_sqr(pBVar5,r_00,n,ctx);
                      if (((iVar7 == 0) ||
                          (iVar7 = BN_mod_mul(pBVar5,pBVar5,pBVar4,n,ctx), iVar7 == 0)) ||
                         (iVar7 = BN_mod_mul(r_00,r_00,pBVar4,n,ctx), iVar7 == 0))
                      goto LAB_00096226;
                      goto LAB_00096488;
                    }
                    break;
                  }
                  uVar3 = uVar3 + 1;
                } while (uVar3 != 0x52);
                ERR_put_error(3,0x79,0x71,"crypto/bn/bn_sqrt.c",0xd3);
              }
            }
LAB_00096226:
            if (ret != r_02) {
LAB_0009622c:
              BN_clear_free(r_02);
              BN_CTX_end(ctx);
              return (BIGNUM *)0x0;
            }
          }
        }
        else {
          iVar2 = BN_nnmod(pBVar4,a,n,ctx);
          if (iVar2 != 0) {
            r_02 = ret;
            goto LAB_000961ac;
          }
        }
      }
    }
    else {
      if (ret != (BIGNUM *)0x0) {
        uVar3 = BN_is_one(a);
        iVar2 = BN_set_word(ret,uVar3);
        goto joined_r0x0009613a;
      }
      pBVar4 = BN_new();
      if (pBVar4 != (BIGNUM *)0x0) {
        uVar3 = BN_is_one(a);
        iVar2 = BN_set_word(pBVar4,uVar3);
        goto joined_r0x0009657c;
      }
    }
  }
  r_02 = (BIGNUM *)0x0;
LAB_0009610e:
  BN_CTX_end(ctx);
  return r_02;
LAB_00096488:
  iVar7 = BN_is_one(pBVar5);
  if (iVar7 != 0) goto LAB_000965ce;
  iVar7 = BN_mod_sqr(r,pBVar5,n,ctx);
  if (iVar7 == 0) goto LAB_00096226;
  iVar7 = 1;
  while (iVar9 = BN_is_one(r), iVar9 == 0) {
    iVar7 = iVar7 + 1;
    if (iVar2 == iVar7) {
      iVar2 = 0x136;
      goto LAB_0009636a;
    }
    iVar9 = BN_mod_mul(r,r,r,n,ctx);
    if (iVar9 == 0) goto LAB_00096226;
  }
  pBVar6 = BN_copy(r,r_01);
  if (pBVar6 == (BIGNUM *)0x0) goto LAB_00096226;
  iVar2 = iVar2 - iVar7;
  while (iVar2 = iVar2 + -1, 0 < iVar2) {
    iVar9 = BN_mod_sqr(r,r,n,ctx);
    if (iVar9 == 0) goto LAB_00096226;
  }
  iVar2 = BN_mod_mul(r_01,r,r,n,ctx);
  if (((iVar2 == 0) || (iVar2 = BN_mod_mul(r_00,r_00,r,n,ctx), iVar2 == 0)) ||
     (iVar2 = BN_mod_mul(pBVar5,pBVar5,r_01,n,ctx), iVar2 == 0)) goto LAB_00096226;
  iVar2 = iVar7;
  goto LAB_00096488;
LAB_000965ce:
  pBVar5 = BN_copy(r_02,r_00);
  goto joined_r0x0009633e;
}
