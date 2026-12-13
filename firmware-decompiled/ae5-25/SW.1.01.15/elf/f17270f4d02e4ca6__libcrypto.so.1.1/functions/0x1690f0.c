// 功能：将调用转交给 ASN1_item_free。
// 名称：ASIdentifierChoice_free
// 地址：0x1690f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASIdentifierChoice_free(ASIdentifierChoice *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ASIdentifierChoice_it);
  return;
}
