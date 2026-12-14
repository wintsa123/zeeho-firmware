// 功能：实现 EVP_CipherInit：初始化、分配或创建对象并建立所需关联；调用 EVP_CIPHER_CTX_init、EVP_CipherInit_ex，根据条件分支处理，返回处理结果。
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
