// 功能：通过过程链接表转发对 SSL_CTX_set_session_id_context 的调用。
// 名称：SSL_CTX_set_session_id_context
// 地址：0x19f08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_set_session_id_context(SSL_CTX *ctx,uchar *sid_ctx,uint sid_ctx_len)

{
  int iVar1;

  iVar1 = SSL_CTX_set_session_id_context(ctx,sid_ctx,sid_ctx_len);
  return iVar1;
}
