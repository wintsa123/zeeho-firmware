// 功能：将调用转交给 SSL_callback_ctrl。
// 名称：SSL_set_msg_callback
// 地址：0x35dd4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_msg_callback(SSL *ssl,cb *cb)

{
  SSL_callback_ctrl(ssl,0xf,(_func_3517 *)cb);
  return;
}
