// 功能：将 param_2 写入 param_1 偏移 0x54 处的字段。
// 名称：mbedtls_ssl_conf_sig_hashes
// 地址：0x2721a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_sig_hashes(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  return;
}
