// 功能：将调用转交给 ASN1_item_free。
// 名称：PBEPARAM_free
// 地址：0x70e14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PBEPARAM_free(PBEPARAM *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PBEPARAM_it);
  return;
}
