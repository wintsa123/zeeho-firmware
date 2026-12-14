// 功能：实现 SSL_clear：清理、释放相关资源或注销对象；调用 ERR_put_error、FUN_0003a7c0、SSL_SESSION_free、CRYPTO_free、FUN_0004202c，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_clear
// 地址：0x35e94
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_clear(SSL *s)

{
  int iVar1;
  BUF_MEM *a;
  X509 *a_00;
  EVP_MD_CTX *pEVar2;

  if (s->type == 0) {
    ERR_put_error(0x14,0xa4,0xbc,"ssl/ssl_lib.c",0x244);
    return 0;
  }
  iVar1 = FUN_0003a7c0();
  if (iVar1 != 0) {
    SSL_SESSION_free((SSL_SESSION *)s[2].tlsext_ticket_expected);
    s[2].tlsext_ticket_expected = 0;
  }
  SSL_SESSION_free((SSL_SESSION *)s[2].tlsext_ecpointformatlist_length);
  s[2].tlsext_ecpointformatlist_length = 0;
  CRYPTO_free(s[2].tlsext_ecpointformatlist);
  iVar1 = s[3].max_cert_list;
  s[2].tlsext_ecpointformatlist = (uchar *)0x0;
  s[2].tlsext_ellipticcurvelist_length = 0;
  s[2].tlsext_debug_cb = (_func_3297 *)0x0;
  s[9].options = 0;
  s[2].tlsext_heartbeat = 0;
  s->enc_write_ctx = (EVP_CIPHER_CTX *)0x0;
  s->new_session = 0;
  if (iVar1 != 0) {
    ERR_put_error(0x14,0xa4,0x44,"ssl/ssl_lib.c",0x259);
    return 0;
  }
  FUN_0004202c(s);
  a = (BUF_MEM *)s->hit;
  iVar1 = *(int *)s->type;
  s->bbio = (BIO *)0x1;
  s->version = iVar1;
  s[3].rstate = iVar1;
  BUF_MEM_free(a);
  s->hit = 0;
  FUN_00035618(s);
  FUN_00035e84(s[2].sid_ctx + 0xc);
  FUN_00035e84(&s[2].verify_callback);
  s[3].first_packet = -1;
  s[3].state = 0;
  EVP_MD_CTX_free(s[3].servername_done);
  a_00 = *(X509 **)(s->sid_ctx + 4);
  s[3].servername_done = 0;
  s->sid_ctx[0xc] = 0xff;
  s->sid_ctx[0xd] = '\0';
  s->sid_ctx[0xe] = '\0';
  s->sid_ctx[0xf] = '\0';
  s->sid_ctx[0x10] = '\0';
  s->sid_ctx[0x11] = '\0';
  s->sid_ctx[0x12] = '\0';
  s->sid_ctx[0x13] = '\0';
  X509_free(a_00);
  pEVar2 = s->write_hash;
  s->sid_ctx[0] = '\0';
  s->sid_ctx[1] = '\0';
  s->sid_ctx[2] = '\0';
  s->sid_ctx[3] = '\0';
  s->sid_ctx[4] = '\0';
  s->sid_ctx[5] = '\0';
  s->sid_ctx[6] = '\0';
  s->sid_ctx[7] = '\0';
  X509_VERIFY_PARAM_move_peername(pEVar2,0);
  iVar1 = s->type;
  if (iVar1 == (s[3].method)->version) {
    iVar1 = (**(code **)(iVar1 + 0x10))(s);
  }
  else {
    (**(code **)(iVar1 + 0x14))(s);
    iVar1 = (s[3].method)->version;
    s->type = iVar1;
    iVar1 = (**(code **)(iVar1 + 0xc))(s);
  }
  if (iVar1 != 0) {
    FUN_0002544c(&s[3].tls_session_secret_cb_arg);
  }
  return (uint)(iVar1 != 0);
}
