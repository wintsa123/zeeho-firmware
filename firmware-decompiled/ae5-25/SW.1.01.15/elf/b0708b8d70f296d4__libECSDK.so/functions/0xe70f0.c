// 功能：通过过程链接表转发对 EVP_CipherInit 的调用。
// 名称：EVP_CipherInit
// 地址：0xe70f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CipherInit(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,uchar *key,uchar *iv,int enc)

{
  int iVar1;

  iVar1 = EVP_CipherInit(ctx,cipher,key,iv,enc);
  return iVar1;
}
