// 功能：功能未能确认；可见对 CRYPTO_malloc、BN_RECP_CTX_init 的调用。
// 名称：BN_RECP_CTX_new
// 地址：0x1fd640
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_RECP_CTX * BN_RECP_CTX_new(void)

{
  BN_RECP_CTX *recp;

  recp = CRYPTO_malloc(0x34,"bn_recp.c",0x4c);
  if (recp != (BN_RECP_CTX *)0x0) {
    BN_RECP_CTX_init(recp);
    recp->flags = 1;
  }
  return recp;
}
