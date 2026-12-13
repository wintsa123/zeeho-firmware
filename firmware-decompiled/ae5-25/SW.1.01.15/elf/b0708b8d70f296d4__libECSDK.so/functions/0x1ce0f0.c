// 功能：功能未能确认。
// 名称：ENGINE_set_pkey_asn1_meths
// 地址：0x1ce0f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_pkey_asn1_meths(ENGINE *e,ENGINE_PKEY_ASN1_METHS_PTR f)

{
  *(ENGINE_PKEY_ASN1_METHS_PTR *)(e + 0x30) = f;
  return 1;
}
