// 功能：将 param_2 写入 param_1 偏移 0x4cc 处的字段。
// 名称：SSL_set_psk_use_session_callback
// 地址：0x35dbc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_psk_use_session_callback(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4cc) = param_2;
  return;
}
