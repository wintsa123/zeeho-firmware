// 功能：将调用转交给 ASN1_item_free。
// 名称：CERTIFICATEPOLICIES_free
// 地址：0x16a850
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CERTIFICATEPOLICIES_free(CERTIFICATEPOLICIES *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)CERTIFICATEPOLICIES_it);
  return;
}
