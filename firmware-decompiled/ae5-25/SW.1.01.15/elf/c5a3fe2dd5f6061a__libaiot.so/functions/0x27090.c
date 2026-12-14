// 功能：实现 mbedtls_ssl_conf_authmode：处理相关业务逻辑；读写参数对象字段。
// 名称：mbedtls_ssl_conf_authmode
// 地址：0x27090
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_authmode(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3 | (param_2 & 3) << 2;
  return;
}
