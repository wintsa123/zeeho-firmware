// 功能：功能未能确认。
// 名称：ASN1_PCTX_get_oid_flags
// 地址：0x1df128
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong ASN1_PCTX_get_oid_flags(ASN1_PCTX *p)

{
  return *(ulong *)(p + 0xc);
}
