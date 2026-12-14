// 功能：实现 SSL_CTX_set_session_ticket_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0x230、0x234、0x238。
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
