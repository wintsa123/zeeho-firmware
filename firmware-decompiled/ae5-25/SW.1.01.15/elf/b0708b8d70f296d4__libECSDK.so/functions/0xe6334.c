// 功能：通过过程链接表转发对 EVP_DecodeUpdate 的调用。
// 名称：EVP_DecodeUpdate
// 地址：0xe6334
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;

  iVar1 = EVP_DecodeUpdate(ctx,out,outl,in,inl);
  return iVar1;
}
