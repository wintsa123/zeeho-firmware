// 功能：通过过程链接表转发对 EVP_DecryptFinal 的调用。
// 名称：EVP_DecryptFinal
// 地址：0x213d4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DecryptFinal(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  int iVar1;

  iVar1 = EVP_DecryptFinal(ctx,outm,outl);
  return iVar1;
}
