// 功能：通过过程链接表转发对 EVP_PBE_CipherInit 的调用。
// 名称：EVP_PBE_CipherInit
// 地址：0xe0c20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PBE_CipherInit(ASN1_OBJECT *pbe_obj,char *pass,int passlen,ASN1_TYPE *param,
                      EVP_CIPHER_CTX *ctx,int en_de)

{
  int iVar1;

  iVar1 = EVP_PBE_CipherInit(pbe_obj,pass,passlen,param,ctx,en_de);
  return iVar1;
}
