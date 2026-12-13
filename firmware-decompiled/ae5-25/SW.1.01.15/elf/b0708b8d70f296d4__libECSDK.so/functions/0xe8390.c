// 功能：通过过程链接表转发对 EVP_VerifyFinal 的调用。
// 名称：EVP_VerifyFinal
// 地址：0xe8390
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_VerifyFinal(EVP_MD_CTX *ctx,uchar *sigbuf,uint siglen,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = EVP_VerifyFinal(ctx,sigbuf,siglen,pkey);
  return iVar1;
}
