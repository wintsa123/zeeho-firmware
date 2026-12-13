// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get_chain
// 地址：0x1e5990
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509 * X509_STORE_CTX_get_chain(X509_STORE_CTX *ctx)

{
  return ctx->chain;
}
