// 功能：通过过程链接表转发对 ASN1_item_sign 的调用。
// 名称：ASN1_item_sign
// 地址：0xdfe94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_sign(ASN1_ITEM *it,X509_ALGOR *algor1,X509_ALGOR *algor2,ASN1_BIT_STRING *signature,
                  void *data,EVP_PKEY *pkey,EVP_MD *type)

{
  int iVar1;

  iVar1 = ASN1_item_sign(it,algor1,algor2,signature,data,pkey,type);
  return iVar1;
}
