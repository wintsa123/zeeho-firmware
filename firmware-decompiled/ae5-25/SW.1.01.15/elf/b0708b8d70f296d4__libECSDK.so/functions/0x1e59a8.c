// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get0_parent_ctx
// 地址：0x1e59a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_STORE_CTX * X509_STORE_CTX_get0_parent_ctx(X509_STORE_CTX *ctx)

{
  return ctx->parent;
}
