// 功能：通过过程链接表转发对 EVP_DigestSignFinal 的调用。
// 名称：EVP_DigestSignFinal
// 地址：0xe7fc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DigestSignFinal(EVP_MD_CTX *ctx,uchar *sigret,size_t *siglen)

{
  int iVar1;

  iVar1 = EVP_DigestSignFinal(ctx,sigret,siglen);
  return iVar1;
}
