// 功能：将 param_2 写入 param_1 偏移 8 处的字段。
// 名称：aws_tls_ctx_options_set_tls_cipher_preference
// 地址：0x46ea2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_ctx_options_set_tls_cipher_preference(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
