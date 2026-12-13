// 功能：功能未能确认。
// 名称：SSL_SESSION_set_protocol_version
// 地址：0x3a544
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_set_protocol_version(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return 1;
}
