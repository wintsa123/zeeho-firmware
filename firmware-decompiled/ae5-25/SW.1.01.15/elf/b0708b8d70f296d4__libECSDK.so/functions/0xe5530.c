// 功能：通过过程链接表转发对 EVP_MD_CTX_clear_flags 的调用。
// 名称：EVP_MD_CTX_clear_flags
// 地址：0xe5530
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_clear_flags(EVP_MD_CTX *ctx,int flags)

{
  EVP_MD_CTX_clear_flags(ctx,flags);
  return;
}
