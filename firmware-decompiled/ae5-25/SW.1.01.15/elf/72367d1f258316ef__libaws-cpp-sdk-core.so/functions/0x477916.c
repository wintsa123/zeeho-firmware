// 功能：读取并返回 param_1 偏移 0x30 处的字段。
// 名称：s2n_cert_chain_and_key_get_ctx
// 地址：0x477916
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_cert_chain_and_key_get_ctx(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}
