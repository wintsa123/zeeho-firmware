// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_free 的调用。
// 名称：RSA_X931_generate_key_ex
// 地址：0x13df74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_X931_generate_key_ex(RSA *rsa,int bits,BIGNUM *e,BN_GENCB *cb)

{
  BN_CTX *ctx;
  BIGNUM *Xp;
  BIGNUM *Xq;
  int iVar1;
  BIGNUM *pBVar2;
  uint uVar3;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    BN_CTX_free((BN_CTX *)0x0);
    return 0;
  }
  BN_CTX_start(ctx);
  Xp = BN_CTX_get(ctx);
  Xq = BN_CTX_get(ctx);
  if ((Xq != (BIGNUM *)0x0) && (iVar1 = BN_X931_generate_Xpq(Xp,Xq,bits,ctx), iVar1 != 0)) {
    pBVar2 = BN_new();
    rsa->p = pBVar2;
    pBVar2 = BN_new();
    rsa->q = pBVar2;
    if ((pBVar2 != (BIGNUM *)0x0 && rsa->p != (BIGNUM *)0x0) &&
       ((iVar1 = BN_X931_generate_prime_ex
                           (rsa->p,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,Xp,e,ctx,
                            cb), iVar1 != 0 &&
        (iVar1 = BN_X931_generate_prime_ex
                           (rsa->q,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,Xq,e,ctx,
                            cb), iVar1 != 0)))) {
      iVar1 = RSA_X931_derive_ex(rsa,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,
                                 (BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,
                                 (BIGNUM *)0x0,(BIGNUM *)0x0,e,cb);
      uVar3 = (uint)(iVar1 != 0);
      goto LAB_0013e008;
    }
  }
  uVar3 = 0;
LAB_0013e008:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return uVar3;
}
