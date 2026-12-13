// 功能：将调用转交给 SSL_CTX_callback_ctrl。
// 名称：SSL_CTX_set_tmp_dh_callback
// 地址：0x35c24
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_tmp_dh_callback(SSL_CTX *ctx,dh *dh)

{
  SSL_CTX_callback_ctrl(ctx,6,(_func_3520 *)dh);
  return;
}
