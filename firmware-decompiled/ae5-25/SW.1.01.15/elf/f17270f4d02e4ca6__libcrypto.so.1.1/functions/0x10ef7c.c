// 功能：功能未能确认；可见对 EVP_EncryptFinal_ex、EVP_EncryptInit_ex 的调用。
// 名称：EVP_SealFinal
// 地址：0x10ef7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_SealFinal(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;

  iVar1 = EVP_EncryptFinal_ex(ctx,out,outl);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = EVP_EncryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
  return iVar1;
}
