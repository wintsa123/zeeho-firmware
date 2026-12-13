// 功能：通过过程链接表转发对 EVP_MD_CTX_copy_ex 的调用。
// 名称：EVP_MD_CTX_copy_ex
// 地址：0xe23fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_MD_CTX_copy_ex(EVP_MD_CTX *out,EVP_MD_CTX *in)

{
  int iVar1;

  iVar1 = EVP_MD_CTX_copy_ex(out,in);
  return iVar1;
}
