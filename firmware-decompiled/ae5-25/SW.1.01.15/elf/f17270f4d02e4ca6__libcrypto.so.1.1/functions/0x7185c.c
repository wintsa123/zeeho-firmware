// 功能：将调用转交给 ASN1_item_free。
// 名称：PKCS8_PRIV_KEY_INFO_free
// 地址：0x7185c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS8_PRIV_KEY_INFO_free(PKCS8_PRIV_KEY_INFO *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PKCS8_PRIV_KEY_INFO_it);
  return;
}
