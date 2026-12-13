// 功能：功能未能确认。
// 名称：mbedtls_ssl_conf_session_tickets
// 地址：0x272ea
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_session_tickets(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xfd | (param_2 & 1) << 1;
  return;
}
