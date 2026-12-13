// 功能：功能未能确认；可见对 BIO_free、CRYPTO_free 的调用。
// 名称：OCSP_REQ_CTX_free
// 地址：0x123070
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OCSP_REQ_CTX_free(OCSP_REQ_CTX *rctx)

{
  if (rctx == (OCSP_REQ_CTX *)0x0) {
    return;
  }
  BIO_free(*(BIO **)(rctx + 0x10));
  CRYPTO_free(*(void **)(rctx + 4));
  CRYPTO_free(rctx);
  return;
}
