// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_init、EVP_CipherInit_ex 的调用。
// 名称：EVP_CipherInit
// 地址：0x1d2f10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CipherInit(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,uchar *key,uchar *iv,int enc)

{
  int iVar1;

  if (cipher != (EVP_CIPHER *)0x0) {
    EVP_CIPHER_CTX_init(ctx);
  }
  iVar1 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,key,iv,enc);
  return iVar1;
}
