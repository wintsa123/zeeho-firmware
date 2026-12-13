// 功能：通过过程链接表转发对 EVP_EncryptFinal_ex 的调用。
// 名称：EVP_EncryptFinal_ex
// 地址：0xe6f40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_EncryptFinal_ex(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;

  iVar1 = EVP_EncryptFinal_ex(ctx,out,outl);
  return iVar1;
}
