// 功能：功能未能确认。
// 名称：ENGINE_get_pkey_asn1_meths
// 地址：0xfee70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_PKEY_ASN1_METHS_PTR ENGINE_get_pkey_asn1_meths(ENGINE *e)

{
  return *(ENGINE_PKEY_ASN1_METHS_PTR *)(e + 0x28);
}
