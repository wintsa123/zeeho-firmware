// 功能：调用 EVP_EncryptFinal_ex 并返回其结果。
// 名称：EVP_EncryptFinal
// 地址：0x1d282c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_EncryptFinal(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;

  iVar1 = EVP_EncryptFinal_ex(ctx,out,outl);
  return iVar1;
}
