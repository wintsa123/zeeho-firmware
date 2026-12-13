// 功能：通过过程链接表转发对 ENGINE_set_pkey_asn1_meths 的调用。
// 名称：ENGINE_set_pkey_asn1_meths
// 地址：0x1452c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_pkey_asn1_meths(ENGINE *e,ENGINE_PKEY_ASN1_METHS_PTR f)

{
  int iVar1;

  iVar1 = ENGINE_set_pkey_asn1_meths(e,f);
  return iVar1;
}
