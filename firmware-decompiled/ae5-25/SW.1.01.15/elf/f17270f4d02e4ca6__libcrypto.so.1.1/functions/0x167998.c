// 功能：将调用转交给 ASN1_item_new。
// 名称：ADMISSION_SYNTAX_new
// 地址：0x167998
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ADMISSION_SYNTAX_new(void)

{
  ASN1_item_new((ASN1_ITEM *)ADMISSION_SYNTAX_it);
  return;
}
