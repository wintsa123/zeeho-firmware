// 功能：将 param_2 写入 param_1 偏移 0x28 处的字段。
// 名称：ASN1_SCTX_set_app_data
// 地址：0x75b34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_SCTX_set_app_data(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}
