// 功能：功能未能确认；可见对 BN_priv_rand、BN_CTX_start 的调用。
// 名称：BN_X931_generate_Xpq
// 地址：0x96a78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_X931_generate_Xpq(BIGNUM *Xp,BIGNUM *Xq,int nbits,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *r;
  int iVar2;
  int iVar3;
  BN_CTX *pBVar4;

  if ((nbits < 0x400) || ((nbits & 0xffU) != 0)) {
    return 0;
  }
  iVar3 = nbits >> 1;
  pBVar4 = ctx;
  iVar1 = BN_priv_rand(Xp,iVar3,1,0,ctx);
  if (iVar1 != 0) {
    BN_CTX_start(ctx);
    r = BN_CTX_get(ctx);
    if (r != (BIGNUM *)0x0) {
      iVar1 = 1000;
      do {
        iVar2 = BN_priv_rand(Xq,iVar3,1,0,pBVar4);
        if ((iVar2 == 0) || (iVar2 = BN_sub(r,Xp,Xq), iVar2 == 0)) break;
        iVar2 = BN_num_bits(r);
        if (iVar3 + -99 <= iVar2) {
          BN_CTX_end(ctx);
          return 1;
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  BN_CTX_end(ctx);
  return 0;
}
