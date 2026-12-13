// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：BN_new
// 地址：0x9035c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;

  pBVar1 = (BIGNUM *)CRYPTO_zalloc(0x14,"crypto/bn/bn_lib.c",0xbe);
  if (pBVar1 == (BIGNUM *)0x0) {
    ERR_put_error(3,0x71,0x41,"crypto/bn/bn_lib.c",0xbf);
  }
  else {
    pBVar1->flags = 1;
  }
  return pBVar1;
}
