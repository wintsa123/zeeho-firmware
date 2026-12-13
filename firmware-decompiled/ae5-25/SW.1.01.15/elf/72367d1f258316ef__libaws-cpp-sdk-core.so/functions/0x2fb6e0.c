// 功能：通过过程链接表转发对 EVP_PKEY_verify 的调用。
// 名称：EVP_PKEY_verify
// 地址：0x2fb6e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_verify(EVP_PKEY_CTX *ctx,uchar *sig,size_t siglen,uchar *tbs,size_t tbslen)

{
  int iVar1;

  iVar1 = EVP_PKEY_verify(ctx,sig,siglen,tbs,tbslen);
  return iVar1;
}
