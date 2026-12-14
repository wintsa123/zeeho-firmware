// 功能：实现 BN_MONT_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error、FUN_00091920，使用字符串 "crypto/bn/bn_mont.c"，根据条件分支处理，返回处理结果。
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
