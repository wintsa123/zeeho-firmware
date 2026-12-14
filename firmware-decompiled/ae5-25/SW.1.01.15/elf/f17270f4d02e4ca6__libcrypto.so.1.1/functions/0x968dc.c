// 功能：实现 BN_X931_derive_prime_ex：处理相关业务逻辑；调用 BN_is_odd、BN_CTX_start、BN_CTX_get、FUN_00096870、BN_mul，操作全局量 LAB_0009693c，根据条件分支处理，包含循环遍历。
// 名称：BN_X931_derive_prime_ex
// 地址：0x968dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_X931_derive_prime_ex
              (BIGNUM *p,BIGNUM *p1,BIGNUM *p2,BIGNUM *Xp,BIGNUM *Xp1,BIGNUM *Xp2,BIGNUM *e,
              BN_CTX *ctx,BN_GENCB *cb)

{
  int iVar1;
  BIGNUM *ret;
  BIGNUM *r;
  BIGNUM *a;
  BIGNUM *pBVar2;

  iVar1 = BN_is_odd(e);
  if (iVar1 == 0) {
    return 0;
  }
  BN_CTX_start(ctx);
  if (p1 == (BIGNUM *)0x0) {
    p1 = BN_CTX_get(ctx);
  }
  if (p2 == (BIGNUM *)0x0) {
    p2 = BN_CTX_get(ctx);
  }
  ret = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  a = BN_CTX_get(ctx);
  if ((((((a != (BIGNUM *)0x0) && (iVar1 = FUN_00096870(p1,Xp1,ctx,cb), iVar1 != 0)) &&
        (iVar1 = FUN_00096870(p2,Xp2,ctx,cb), iVar1 != 0)) &&
       (((iVar1 = BN_mul(r,p1,p2,ctx), iVar1 != 0 &&
         (pBVar2 = BN_mod_inverse(p,p2,p1,ctx), pBVar2 != (BIGNUM *)0x0)) &&
        ((iVar1 = BN_mul(p,p,p2,ctx), iVar1 != 0 &&
         ((pBVar2 = BN_mod_inverse(ret,p1,p2,ctx), pBVar2 != (BIGNUM *)0x0 &&
          (iVar1 = BN_mul(ret,ret,p1,ctx), iVar1 != 0)))))))) &&
      (iVar1 = BN_sub(p,p,ret), iVar1 != 0)) &&
     (((p->neg == 0 || (iVar1 = BN_add(p,p,r), iVar1 != 0)) &&
      (iVar1 = BN_mod_sub(p,p,Xp,r,ctx), iVar1 != 0)))) {
    iVar1 = BN_add(p,p,Xp);
    while (iVar1 != 0) {
      BN_GENCB_call(cb,0,1);
      pBVar2 = BN_copy(a,p);
      if (((pBVar2 == (BIGNUM *)0x0) || (iVar1 = BN_sub_word(a,1), iVar1 == 0)) ||
         (iVar1 = BN_gcd(ret,a,e,ctx), iVar1 == 0)) break;
      iVar1 = BN_is_one(ret);
      if (iVar1 != 0) {
        iVar1 = BN_is_prime_fasttest_ex(p,0x32,ctx,1,cb);
        if (iVar1 < 0) break;
        if (iVar1 != 0) {
          iVar1 = 1;
          BN_GENCB_call(cb,3,0);
          goto LAB_0009693c;
        }
      }
      iVar1 = BN_add(p,p,r);
    }
  }
  iVar1 = 0;
LAB_0009693c:
  BN_CTX_end(ctx);
  return iVar1;
}
