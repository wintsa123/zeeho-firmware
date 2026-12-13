// 功能：通过过程链接表转发对 EVP_MD_CTX_cleanup 的调用。
// 名称：EVP_MD_CTX_cleanup
// 地址：0xe3278
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_MD_CTX_cleanup(EVP_MD_CTX *ctx)

{
  int iVar1;

  iVar1 = EVP_MD_CTX_cleanup(ctx);
  return iVar1;
}
