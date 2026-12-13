// 功能：调用 EVP_DecryptFinal_ex 并返回其结果。
// 名称：EVP_DecryptFinal
// 地址：0x1d2b58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecryptFinal(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  int iVar1;

  iVar1 = EVP_DecryptFinal_ex(ctx,outm,outl);
  return iVar1;
}
