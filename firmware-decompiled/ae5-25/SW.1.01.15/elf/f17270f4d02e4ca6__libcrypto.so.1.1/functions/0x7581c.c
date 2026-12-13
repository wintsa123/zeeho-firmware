// 功能：功能未能确认。
// 名称：ASN1_PCTX_set_nm_flags
// 地址：0x7581c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_PCTX_set_nm_flags(ASN1_PCTX *p,ulong flags)

{
  *(ulong *)(p + 4) = flags;
  return;
}
