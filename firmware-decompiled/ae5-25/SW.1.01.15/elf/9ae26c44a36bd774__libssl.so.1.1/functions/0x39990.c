// 功能：实现 SSL_SESSION_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、CRYPTO_free_ex_data、OPENSSL_cleanse，使用字符串 "ssl/ssl_sess.c"，根据条件分支处理，包含循环遍历。
// 名称：SSL_SESSION_free
// 地址：0x39990
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_SESSION_free(SSL_SESSION *ses)

{
  bool bVar1;
  uchar *puVar2;
  int iVar3;

  if (ses == (SSL_SESSION *)0x0) {
    return;
  }
  puVar2 = ses->krb5_client_princ + 0x5c;
  do {
    ExclusiveAccess(puVar2);
    iVar3 = *(int *)puVar2;
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *(int *)puVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0x1b);
  }
  else if (0 < iVar3 + -1) {
    return;
  }
  CRYPTO_free_ex_data(2,ses,(CRYPTO_EX_DATA *)(ses->krb5_client_princ + 0x78));
  OPENSSL_cleanse(ses->session_id,0x40);
  OPENSSL_cleanse(&ses->krb5_client_princ_len,0x20);
  X509_free(*(X509 **)(ses->krb5_client_princ + 0x4c));
  OPENSSL_sk_pop_free(*(undefined4 *)(ses->krb5_client_princ + 0x54),X509_free);
  OPENSSL_sk_free(*(undefined4 *)(ses->krb5_client_princ + 0x74));
  CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x84));
  CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x98));
  CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x8c));
  ses->krb5_client_princ[0x8c] = '\0';
  ses->krb5_client_princ[0x8d] = '\0';
  ses->krb5_client_princ[0x8e] = '\0';
  ses->krb5_client_princ[0x8f] = '\0';
  ses->krb5_client_princ[0x88] = '\0';
  ses->krb5_client_princ[0x89] = '\0';
  ses->krb5_client_princ[0x8a] = '\0';
  ses->krb5_client_princ[0x8b] = '\0';
  CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x94));
  ses->krb5_client_princ[0x90] = '\0';
  ses->krb5_client_princ[0x91] = '\0';
  ses->krb5_client_princ[0x92] = '\0';
  ses->krb5_client_princ[0x93] = '\0';
  ses->krb5_client_princ[0x94] = '\0';
  ses->krb5_client_princ[0x95] = '\0';
  ses->krb5_client_princ[0x96] = '\0';
  ses->krb5_client_princ[0x97] = '\0';
  CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x40));
  CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x44));
  CRYPTO_free(*(void **)(ses->krb5_client_princ + 0xbc));
  CRYPTO_free(*(void **)(ses->krb5_client_princ + 0xb0));
  CRYPTO_free(*(void **)(ses->krb5_client_princ + 0xc0));
  CRYPTO_THREAD_lock_free(*(undefined4 *)(ses->krb5_client_princ + 0xcc));
  CRYPTO_clear_free(ses,0x160,"ssl/ssl_sess.c",0x32e);
  return;
}
