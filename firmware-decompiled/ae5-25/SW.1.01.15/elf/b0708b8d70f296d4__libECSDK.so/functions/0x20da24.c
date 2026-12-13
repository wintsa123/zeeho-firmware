// 功能：将调用转交给 ASN1_item_free。
// 名称：ASN1_TIME_free
// 地址：0x20da24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_TIME_free(ASN1_TIME *a)

{
  ASN1_item_free((ASN1_VALUE *)a,*(ASN1_ITEM **)(_FUN_0020da30 + 0x20da2c + FUN_0020da30));
  return;
}
