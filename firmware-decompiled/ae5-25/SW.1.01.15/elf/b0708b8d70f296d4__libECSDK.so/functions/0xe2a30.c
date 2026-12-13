// 功能：通过过程链接表转发对 X509_STORE_CTX_cleanup 的调用。
// 名称：X509_STORE_CTX_cleanup
// 地址：0xe2a30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_cleanup(X509_STORE_CTX *ctx)

{
  X509_STORE_CTX_cleanup(ctx);
  return;
}
