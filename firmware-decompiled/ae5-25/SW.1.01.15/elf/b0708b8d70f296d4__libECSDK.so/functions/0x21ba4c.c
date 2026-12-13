// 功能：功能未能确认；可见对 CMAC_CTX_cleanup、CRYPTO_free 的调用。
// 名称：CMAC_CTX_free
// 地址：0x21ba4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CMAC_CTX_free(CMAC_CTX *ctx)

{
  if (ctx == (CMAC_CTX *)0x0) {
    return;
  }
  CMAC_CTX_cleanup(ctx);
  CRYPTO_free(ctx);
  return;
}
