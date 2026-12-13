// 功能：将调用转交给 ASN1_item_free。
// 名称：PKCS7_SIGNER_INFO_free
// 地址：0x1bb400
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PKCS7_SIGNER_INFO_free(PKCS7_SIGNER_INFO *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PKCS7_SIGNER_INFO_it);
  return;
}
