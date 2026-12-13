// 功能：功能未能确认；可见对 BN_copy、BN_set_word 的调用。
// 名称：BN_RECP_CTX_set
// 地址：0x955dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_RECP_CTX_set(BN_RECP_CTX *recp,BIGNUM *rdiv,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  int iVar2;

  pBVar1 = BN_copy(&recp->N,rdiv);
  if (pBVar1 != (BIGNUM *)0x0) {
    BN_set_word(&recp->Nr,0);
    iVar2 = BN_num_bits(rdiv);
    recp->num_bits = iVar2;
    recp->shift = 0;
  }
  return (uint)(pBVar1 != (BIGNUM *)0x0);
}
