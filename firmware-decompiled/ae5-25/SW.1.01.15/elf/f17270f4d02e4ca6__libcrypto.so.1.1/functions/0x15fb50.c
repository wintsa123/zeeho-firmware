// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get0_parent_ctx
// 地址：0x15fb50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_STORE_CTX * X509_STORE_CTX_get0_parent_ctx(X509_STORE_CTX *ctx)

{
  return (X509_STORE_CTX *)ctx->current_reasons;
}
