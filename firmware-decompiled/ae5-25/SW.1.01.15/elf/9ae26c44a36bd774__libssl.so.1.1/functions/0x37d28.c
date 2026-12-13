// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x230 处的操作。
// 名称：SSL_CTX_set_session_ticket_cb
// 地址：0x37d28
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
SSL_CTX_set_session_ticket_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x230) = param_2;
  *(undefined4 *)(param_1 + 0x234) = param_3;
  *(undefined4 *)(param_1 + 0x238) = param_4;
  return 1;
}
