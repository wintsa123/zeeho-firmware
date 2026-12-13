// 功能：将调用转交给 ASN1_item_free。
// 名称：ECDSA_SIG_free
// 地址：0x221414
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDSA_SIG_free(ECDSA_SIG *sig)

{
  ASN1_item_free((ASN1_VALUE *)sig,(ASN1_ITEM *)ECDSA_SIG_it);
  return;
}
