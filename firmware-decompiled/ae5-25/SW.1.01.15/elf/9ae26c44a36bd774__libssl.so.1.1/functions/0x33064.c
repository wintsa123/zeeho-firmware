// 功能：实现 SSL_CTX_set_session_id_context：设置、写入或发送数据；调用 memcpy、ERR_put_error，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_CTX_set_session_id_context
// 地址：0x33064
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_session_id_context(SSL_CTX *ctx,uchar *sid_ctx,uint sid_ctx_len)

{
  if (sid_ctx_len < 0x21) {
    *(uint *)(ctx->sid_ctx + 8) = sid_ctx_len;
    memcpy(ctx->sid_ctx + 0xc,sid_ctx,sid_ctx_len);
    return 1;
  }
  ERR_put_error(0x14,0xdb,0x111,"ssl/ssl_lib.c",0x363);
  return 0;
}
