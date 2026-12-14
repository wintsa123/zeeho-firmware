// 功能：实现 BN_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/bn/bn_lib.c"，根据条件分支处理，返回处理结果。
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
