// 功能：功能未能确认。
// 名称：ASN1_PCTX_set_cert_flags
// 地址：0x75824
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_PCTX_set_cert_flags(ASN1_PCTX *p,ulong flags)

{
  *(ulong *)(p + 8) = flags;
  return;
}
