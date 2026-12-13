// 功能：通过过程链接表转发对 X509_STORE_CTX_set0_param 的调用。
// 名称：X509_STORE_CTX_set0_param
// 地址：0xe4770
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set0_param(X509_STORE_CTX *ctx,X509_VERIFY_PARAM *param)

{
  X509_STORE_CTX_set0_param(ctx,param);
  return;
}
