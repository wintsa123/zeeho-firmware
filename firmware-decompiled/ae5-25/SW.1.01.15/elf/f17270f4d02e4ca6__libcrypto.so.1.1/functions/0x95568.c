// 功能：实现 BN_RECP_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error、FUN_00090344，使用字符串 "crypto/bn/bn_recp.c"，根据条件分支处理，返回处理结果。
// 名称：BN_RECP_CTX_new
// 地址：0x95568
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_RECP_CTX * BN_RECP_CTX_new(void)

{
  BN_RECP_CTX *pBVar1;

  pBVar1 = (BN_RECP_CTX *)CRYPTO_zalloc(0x34,"crypto/bn/bn_recp.c",0x18);
  if (pBVar1 == (BN_RECP_CTX *)0x0) {
    ERR_put_error(3,0x96,0x41,"crypto/bn/bn_recp.c",0x19);
  }
  else {
    FUN_00090344();
    FUN_00090344(&pBVar1->Nr);
    pBVar1->flags = 1;
  }
  return pBVar1;
}
