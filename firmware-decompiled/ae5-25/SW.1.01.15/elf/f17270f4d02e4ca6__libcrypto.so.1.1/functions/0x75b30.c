// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：ASN1_SCTX_get_flags
// 地址：0x75b30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASN1_SCTX_get_flags(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
