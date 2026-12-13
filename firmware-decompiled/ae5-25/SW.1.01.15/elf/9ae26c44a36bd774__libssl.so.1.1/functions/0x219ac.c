// 功能：通过过程链接表转发对 X509_STORE_CTX_set_flags 的调用。
// 名称：X509_STORE_CTX_set_flags
// 地址：0x219ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_STORE_CTX_set_flags(X509_STORE_CTX *ctx,ulong flags)

{
  X509_STORE_CTX_set_flags(ctx,flags);
  return;
}
