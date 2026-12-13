// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_STORE_CTX_set_flags
// 地址：0x1e5ddc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_flags(X509_STORE_CTX *ctx,ulong flags)

{
  (*(code *)&LAB_000e54b4)(ctx->param);
  return;
}
