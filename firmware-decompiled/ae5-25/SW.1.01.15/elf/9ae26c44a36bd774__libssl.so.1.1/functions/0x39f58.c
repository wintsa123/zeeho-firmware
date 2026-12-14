// 功能：实现 SSL_get1_session：查询、读取或获取所需数据；调用 CRYPTO_THREAD_read_lock、SSL_SESSION_up_ref、CRYPTO_THREAD_unlock，根据条件分支处理，返回处理结果。
// 名称：SSL_get1_session
// 地址：0x39f58
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_SESSION * SSL_get1_session(SSL *ssl)

{
  SSL_SESSION *pSVar1;

  CRYPTO_THREAD_read_lock(ssl[9].ex_data.dummy);
  pSVar1 = (SSL_SESSION *)ssl[2].tlsext_ticket_expected;
  if (pSVar1 != (SSL_SESSION *)0x0) {
    SSL_SESSION_up_ref(pSVar1);
  }
  CRYPTO_THREAD_unlock(ssl[9].ex_data.dummy);
  return pSVar1;
}
