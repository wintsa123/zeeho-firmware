// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// 名称：BN_MONT_CTX_new
// 地址：0x91950
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_MONT_CTX * BN_MONT_CTX_new(void)

{
  BN_MONT_CTX *pBVar1;

  pBVar1 = CRYPTO_malloc(0x4c,"crypto/bn/bn_mont.c",0xe8);
  if (pBVar1 == (BN_MONT_CTX *)0x0) {
    ERR_put_error(3,0x95,0x41,"crypto/bn/bn_mont.c",0xe9);
  }
  else {
    FUN_00091920();
    pBVar1->flags = 1;
  }
  return pBVar1;
}
