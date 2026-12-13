// 功能：功能未能确认；可见对 memcpy、ERR_put_error 的调用。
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
