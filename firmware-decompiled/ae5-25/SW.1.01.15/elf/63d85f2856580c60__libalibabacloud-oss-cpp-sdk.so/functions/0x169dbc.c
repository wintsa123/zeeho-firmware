// 功能：通过过程链接表转发对 EVP_DecryptUpdate 的调用。
// 名称：EVP_DecryptUpdate
// 地址：0x169dbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DecryptUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;

  iVar1 = EVP_DecryptUpdate(ctx,out,outl,in,inl);
  return iVar1;
}
