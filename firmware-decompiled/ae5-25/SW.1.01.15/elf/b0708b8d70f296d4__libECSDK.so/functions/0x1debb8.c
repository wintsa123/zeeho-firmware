// 功能：将调用转交给 ASN1_item_free。
// 名称：ASN1_T61STRING_free
// 地址：0x1debb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_T61STRING_free(ASN1_T61STRING *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ASN1_T61STRING_it);
  return;
}
