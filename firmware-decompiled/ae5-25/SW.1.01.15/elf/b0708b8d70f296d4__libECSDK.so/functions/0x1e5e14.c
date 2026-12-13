// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get0_param
// 地址：0x1e5e14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_VERIFY_PARAM * X509_STORE_CTX_get0_param(X509_STORE_CTX *ctx)

{
  return ctx->param;
}
