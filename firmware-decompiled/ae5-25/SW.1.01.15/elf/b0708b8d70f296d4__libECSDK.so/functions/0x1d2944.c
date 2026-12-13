// 功能：功能未能确认；可见对 EVP_DecryptUpdate、EVP_EncryptUpdate 的调用。
// 名称：EVP_CipherUpdate
// 地址：0x1d2944
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CipherUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;

  if (ctx->encrypt == 0) {
    iVar1 = EVP_DecryptUpdate(ctx,out,outl,in,inl);
    return iVar1;
  }
  iVar1 = EVP_EncryptUpdate(ctx,out,outl,in,inl);
  return iVar1;
}
