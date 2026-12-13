// 功能：读取并返回 param_1 偏移 0x13c 处的字段。
// 名称：SSL_SESSION_get_max_early_data
// 地址：0x3a5cc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_get_max_early_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0x13c);
}
