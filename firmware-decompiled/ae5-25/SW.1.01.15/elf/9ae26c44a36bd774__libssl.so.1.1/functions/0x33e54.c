// 功能：读取并返回 param_1 偏移 0x598 处的字段。
// 名称：SSL_get_early_data_status
// 地址：0x33e54
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get_early_data_status(int param_1)

{
  return *(undefined4 *)(param_1 + 0x598);
}
