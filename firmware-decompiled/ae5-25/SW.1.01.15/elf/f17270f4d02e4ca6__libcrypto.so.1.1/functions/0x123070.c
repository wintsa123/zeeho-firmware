// 功能：实现 OCSP_REQ_CTX_free：清理、释放相关资源或注销对象；调用 BIO_free、CRYPTO_free，根据条件分支处理。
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
