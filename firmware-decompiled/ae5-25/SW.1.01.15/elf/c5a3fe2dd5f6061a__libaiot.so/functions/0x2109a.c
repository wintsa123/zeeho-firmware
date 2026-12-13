// 功能：将 param_2 写入 param_1 偏移 0x10 处的字段。
// 名称：mbedtls_ssl_cookie_set_timeout
// 地址：0x2109a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_cookie_set_timeout(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
