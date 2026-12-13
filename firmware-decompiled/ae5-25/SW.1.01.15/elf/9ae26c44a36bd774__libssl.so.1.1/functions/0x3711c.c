// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x124 处的操作。
// 名称：SSL_CTX_set_client_hello_cb
// 地址：0x3711c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_client_hello_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x124) = param_2;
  *(undefined4 *)(param_1 + 0x128) = param_3;
  return;
}
