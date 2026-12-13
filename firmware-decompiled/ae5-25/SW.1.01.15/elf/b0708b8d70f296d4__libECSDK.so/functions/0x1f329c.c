// 功能：功能未能确认；可见对 BIO_free、CRYPTO_free 的调用。
// 名称：OCSP_REQ_CTX_free
// 地址：0x1f329c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OCSP_REQ_CTX_free(OCSP_REQ_CTX *rctx)

{
  if (*(BIO **)(rctx + 0x10) != (BIO *)0x0) {
    BIO_free(*(BIO **)(rctx + 0x10));
  }
  if (*(void **)(rctx + 4) != (void *)0x0) {
    CRYPTO_free(*(void **)(rctx + 4));
  }
  CRYPTO_free(rctx);
  return;
}
