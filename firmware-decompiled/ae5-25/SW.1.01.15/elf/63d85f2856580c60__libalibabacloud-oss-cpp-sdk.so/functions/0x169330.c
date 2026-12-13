// 功能：通过过程链接表转发对 EVP_DecryptInit_ex 的调用。
// 名称：EVP_DecryptInit_ex
// 地址：0x169330
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DecryptInit_ex(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,ENGINE *impl,uchar *key,uchar *iv)

{
  int iVar1;

  iVar1 = EVP_DecryptInit_ex(ctx,cipher,impl,key,iv);
  return iVar1;
}
