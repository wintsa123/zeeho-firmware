// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// 名称：BN_new
// 地址：0x1c0ff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;

  pBVar1 = CRYPTO_malloc(0x14,"bn_lib.c",0x122);
  if (pBVar1 == (BIGNUM *)0x0) {
    ERR_put_error(3,0x71,0x41,"bn_lib.c",0x123);
  }
  else {
    pBVar1->flags = 1;
    pBVar1->top = 0;
    pBVar1->dmax = 0;
    pBVar1->neg = 0;
    pBVar1->d = (ulong *)0x0;
  }
  return pBVar1;
}
