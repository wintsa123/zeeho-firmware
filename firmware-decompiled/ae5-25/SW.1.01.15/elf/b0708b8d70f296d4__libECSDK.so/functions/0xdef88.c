// 功能：通过过程链接表转发对 EVP_DecodeFinal 的调用。
// 名称：EVP_DecodeFinal
// 地址：0xdef88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecodeFinal(EVP_ENCODE_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;

  iVar1 = EVP_DecodeFinal(ctx,out,outl);
  return iVar1;
}
