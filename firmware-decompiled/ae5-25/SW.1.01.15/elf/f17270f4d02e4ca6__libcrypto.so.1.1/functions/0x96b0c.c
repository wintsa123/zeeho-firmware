// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// 名称：BN_X931_generate_prime_ex
// 地址：0x96b0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_X931_generate_prime_ex
              (BIGNUM *p,BIGNUM *p1,BIGNUM *p2,BIGNUM *Xp1,BIGNUM *Xp2,BIGNUM *Xp,BIGNUM *e,
              BN_CTX *ctx,BN_GENCB *cb)

{
  int iVar1;

  BN_CTX_start(ctx);
  if (Xp1 == (BIGNUM *)0x0) {
    Xp1 = BN_CTX_get(ctx);
    if (Xp2 == (BIGNUM *)0x0) goto LAB_00096b5e;
LAB_00096b66:
    if (Xp2 == (BIGNUM *)0x0 || Xp1 == (BIGNUM *)0x0) goto LAB_00096b44;
  }
  else if (Xp2 == (BIGNUM *)0x0) {
LAB_00096b5e:
    Xp2 = BN_CTX_get(ctx);
    goto LAB_00096b66;
  }
  iVar1 = BN_priv_rand(Xp1,0x65,0);
  if ((iVar1 != 0) && (iVar1 = BN_priv_rand(Xp2,0x65,0), iVar1 != 0)) {
    iVar1 = BN_X931_derive_prime_ex(p,p1,p2,Xp,Xp1,Xp2,e,ctx,cb);
    BN_CTX_end(ctx);
    return (uint)(iVar1 != 0);
  }
LAB_00096b44:
  BN_CTX_end(ctx);
  return 0;
}
