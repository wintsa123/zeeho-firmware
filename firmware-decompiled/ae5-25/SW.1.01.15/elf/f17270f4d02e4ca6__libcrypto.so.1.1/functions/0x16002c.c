// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_free 的调用。
// 名称：X509_STORE_CTX_set0_param
// 地址：0x16002c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set0_param(X509_STORE_CTX *ctx,X509_VERIFY_PARAM *param)

{
  X509_VERIFY_PARAM_free((X509_VERIFY_PARAM *)ctx->crls);
  ctx->crls = (stack_st_X509_CRL *)param;
  return;
}
