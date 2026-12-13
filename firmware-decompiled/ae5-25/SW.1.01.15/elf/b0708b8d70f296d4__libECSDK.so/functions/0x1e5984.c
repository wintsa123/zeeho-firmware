// 功能：功能未能确认。
// 名称：X509_STORE_CTX_set_error
// 地址：0x1e5984
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_error(X509_STORE_CTX *ctx,int s)

{
  ctx->error = s;
  return;
}
