// 功能：实现 SSL_CTX_sess_set_get_cb：查询、读取或获取所需数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_sess_set_get_cb
// 地址：0x3a84c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_sess_set_get_cb(SSL_CTX *ctx,get_session_cb *get_session_cb)

{
  (ctx->stats).sess_connect = (int)get_session_cb;
  return;
}
