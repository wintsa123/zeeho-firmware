// 功能：通过过程链接表转发对 EVP_CipherFinal_ex 的调用。
// 名称：EVP_CipherFinal_ex
// 地址：0xe8180
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CipherFinal_ex(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  int iVar1;

  iVar1 = EVP_CipherFinal_ex(ctx,outm,outl);
  return iVar1;
}
