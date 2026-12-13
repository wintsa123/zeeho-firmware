// 功能：返回表达式 *(int *)(param_1 + 0x108) != 0 的值。
// 名称：SSL_CTX_ct_is_enabled
// 地址：0x36f28
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_CTX_ct_is_enabled(int param_1)

{
  return *(int *)(param_1 + 0x108) != 0;
}
