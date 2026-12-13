// 功能：通过过程链接表转发对 ENGINE_get_pkey_asn1_meths 的调用。
// 名称：ENGINE_get_pkey_asn1_meths
// 地址：0xe2610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE_PKEY_ASN1_METHS_PTR ENGINE_get_pkey_asn1_meths(ENGINE *e)

{
  ENGINE_PKEY_ASN1_METHS_PTR pEVar1;

  pEVar1 = ENGINE_get_pkey_asn1_meths(e);
  return pEVar1;
}
