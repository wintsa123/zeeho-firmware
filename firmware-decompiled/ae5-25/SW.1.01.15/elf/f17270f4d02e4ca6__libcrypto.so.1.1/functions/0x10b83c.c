// 功能：功能未能确认；可见对 EVP_DecryptFinal、EVP_EncryptFinal 的调用。
// 名称：EVP_CipherFinal
// 地址：0x10b83c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CipherFinal(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  int iVar1;

  if (ctx->encrypt == 0) {
    iVar1 = EVP_DecryptFinal(ctx,outm,outl);
    return iVar1;
  }
  iVar1 = EVP_EncryptFinal(ctx,outm,outl);
  return iVar1;
}
