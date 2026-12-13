// 功能：通过过程链接表转发对 EVP_PKEY_decrypt 的调用。
// 名称：EVP_PKEY_decrypt
// 地址：0x2138c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_decrypt(EVP_PKEY_CTX *ctx,uchar *out,size_t *outlen,uchar *in,size_t inlen)

{
  int iVar1;

  iVar1 = EVP_PKEY_decrypt(ctx,out,outlen,in,inlen);
  return iVar1;
}
