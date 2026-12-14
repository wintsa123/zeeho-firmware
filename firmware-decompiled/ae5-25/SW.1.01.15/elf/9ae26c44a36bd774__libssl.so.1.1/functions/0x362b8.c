// 功能：实现 SSL_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、X509_VERIFY_PARAM_free、OPENSSL_sk_pop_free，操作全局量 DAT_00032fb9，根据条件分支处理，包含循环遍历。
// 名称：SSL_free
// 地址：0x362b8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_free(SSL *ssl)

{
  bool bVar1;
  X509 *a;
  int *piVar2;
  int iVar3;

  if (ssl == (SSL *)0x0) {
    return;
  }
  piVar2 = &ssl[3].in_handshake;
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0x1b);
  }
  else if (0 < iVar3 + -1) {
    return;
  }
  X509_VERIFY_PARAM_free((X509_VERIFY_PARAM *)ssl->write_hash);
  OPENSSL_sk_pop_free(ssl->cert,&DAT_00032fb9);
  ssl->cert = (cert_st *)0x0;
  OPENSSL_sk_pop_free(ssl->sid_ctx_length,X509_free);
  a = *(X509 **)(ssl->sid_ctx + 4);
  ssl->sid_ctx_length = 0;
  X509_free(a);
  ssl->sid_ctx[0] = '\0';
  ssl->sid_ctx[1] = '\0';
  ssl->sid_ctx[2] = '\0';
  ssl->sid_ctx[3] = '\0';
  ssl->sid_ctx[4] = '\0';
  ssl->sid_ctx[5] = '\0';
  ssl->sid_ctx[6] = '\0';
  ssl->sid_ctx[7] = '\0';
  ssl->sid_ctx[0xc] = 0xff;
  ssl->sid_ctx[0xd] = '\0';
  ssl->sid_ctx[0xe] = '\0';
  ssl->sid_ctx[0xf] = '\0';
  ssl->sid_ctx[0x10] = '\0';
  ssl->sid_ctx[0x11] = '\0';
  ssl->sid_ctx[0x12] = '\0';
  ssl->sid_ctx[0x13] = '\0';
  CRYPTO_free_ex_data(0,ssl,(CRYPTO_EX_DATA *)&ssl[3].bbio);
  FUN_0003571c(ssl);
  BIO_free_all(ssl->rbio);
  BIO_free_all((BIO *)ssl->method);
  BUF_MEM_free((BUF_MEM *)ssl->hit);
  OPENSSL_sk_free(*(undefined4 *)(ssl->sid_ctx + 0x18));
  OPENSSL_sk_free(*(undefined4 *)(ssl->sid_ctx + 0x1c));
  OPENSSL_sk_free(ssl->session);
  if (ssl[2].tlsext_ticket_expected != 0) {
    FUN_0003a7c0(ssl);
    SSL_SESSION_free((SSL_SESSION *)ssl[2].tlsext_ticket_expected);
  }
  SSL_SESSION_free((SSL_SESSION *)ssl[2].tlsext_ecpointformatlist_length);
  CRYPTO_free(ssl[2].tlsext_ecpointformatlist);
  FUN_00035618(ssl);
  FUN_00035e84(ssl[2].sid_ctx + 0xc);
  FUN_00035e84(&ssl[2].verify_callback);
  FUN_0002dfc8(ssl[2].error);
  CRYPTO_free((void *)ssl[3].hit);
  SSL_CTX_free((SSL_CTX *)ssl[3].references);
  CRYPTO_free(ssl[3].cert);
  CRYPTO_free(*(void **)ssl[3].sid_ctx);
  OPENSSL_sk_pop_free(ssl[3].read_hash,X509_EXTENSION_free);
  OPENSSL_sk_pop_free(ssl[3].enc_read_ctx,OCSP_RESPID_free);
  SCT_LIST_free(ssl[3].ex_data.dummy);
  CRYPTO_free(ssl[3].cipher_list);
  CRYPTO_free(ssl[3].expand);
  CRYPTO_free(*(void **)(ssl[3].sid_ctx + 0x18));
  CRYPTO_free((void *)ssl[3].error_code);
  CRYPTO_free(ssl[3].ctx);
  CRYPTO_free(ssl[3].tlsext_debug_cb);
  EVP_MD_CTX_free(ssl[3].servername_done);
  OPENSSL_sk_pop_free(ssl[3].rwstate,X509_NAME_free);
  OPENSSL_sk_pop_free(ssl[3].rbio,X509_free);
  if (ssl->type != 0) {
    (**(code **)(ssl->type + 0x14))(ssl);
  }
  FUN_000253a8(&ssl[3].tls_session_secret_cb_arg);
  SSL_CTX_free((SSL_CTX *)ssl[3].method);
  ASYNC_WAIT_CTX_free(ssl[9].error_code);
  CRYPTO_free(ssl[3].session);
  OPENSSL_sk_free(ssl[3].options);
  CRYPTO_THREAD_lock_free(ssl[9].ex_data.dummy);
  CRYPTO_free(ssl);
  return;
}
