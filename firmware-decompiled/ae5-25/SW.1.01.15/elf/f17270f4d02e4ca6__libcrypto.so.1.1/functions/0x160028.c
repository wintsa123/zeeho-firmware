// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get0_param
// 地址：0x160028
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_VERIFY_PARAM * X509_STORE_CTX_get0_param(X509_STORE_CTX *ctx)

{
  return (X509_VERIFY_PARAM *)ctx->crls;
}
