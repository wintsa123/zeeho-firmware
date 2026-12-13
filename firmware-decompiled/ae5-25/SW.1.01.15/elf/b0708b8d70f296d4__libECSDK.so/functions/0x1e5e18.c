// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_free 的调用。
// 名称：X509_STORE_CTX_set0_param
// 地址：0x1e5e18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set0_param(X509_STORE_CTX *ctx,X509_VERIFY_PARAM *param)

{
  if (ctx->param != (X509_VERIFY_PARAM *)0x0) {
    X509_VERIFY_PARAM_free(ctx->param);
  }
  ctx->param = param;
  return;
}
