// 功能：将调用转交给 SSL_callback_ctrl。
// 名称：SSL_set_not_resumable_session_callback
// 地址：0x35de4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_not_resumable_session_callback(SSL *param_1,_func_3517 *param_2)

{
  SSL_callback_ctrl(param_1,0x4f,param_2);
  return;
}
