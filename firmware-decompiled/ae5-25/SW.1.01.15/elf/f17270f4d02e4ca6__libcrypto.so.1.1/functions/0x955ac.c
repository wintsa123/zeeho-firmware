// 功能：功能未能确认；可见对 BN_free、CRYPTO_free 的调用。
// 名称：BN_RECP_CTX_free
// 地址：0x955ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_RECP_CTX_free(BN_RECP_CTX *recp)

{
  if (recp == (BN_RECP_CTX *)0x0) {
    return;
  }
  BN_free(&recp->N);
  BN_free(&recp->Nr);
  if (recp->flags << 0x1f < 0) {
    CRYPTO_free(recp);
    return;
  }
  return;
}
