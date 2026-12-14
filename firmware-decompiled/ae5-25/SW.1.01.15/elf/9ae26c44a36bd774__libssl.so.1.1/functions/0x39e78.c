// 功能：实现 SSL_CTX_remove_session：清理、释放相关资源或注销对象；调用 CRYPTO_THREAD_write_lock、OPENSSL_LH_retrieve、OPENSSL_LH_delete、CRYPTO_THREAD_unlock、SSL_SESSION_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_CTX_remove_session
// 地址：0x39e78
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_remove_session(SSL_CTX *param_1,SSL_SESSION *c)

{
  int iVar1;
  SSL_SESSION *ses;
  _func_3236 *p_Var2;
  undefined8 *puVar3;
  int len;
  int len_00;
  ssl_session_st *psVar4;
  _func_3231 *p_Var5;

  if (c == (SSL_SESSION *)0x0) {
    return 0;
  }
  if (*(int *)(c->sid_ctx + 0x1c) != 0) {
    CRYPTO_THREAD_write_lock(param_1[1].info_callback);
    iVar1 = OPENSSL_LH_retrieve(param_1->session_cache_size,c);
    if (iVar1 != 0) {
      ses = (SSL_SESSION *)OPENSSL_LH_delete(param_1->session_cache_size,iVar1);
      psVar4 = *(ssl_session_st **)(ses->krb5_client_princ + 0x80);
      if ((psVar4 != (ssl_session_st *)0x0) &&
         (puVar3 = *(undefined8 **)(ses->krb5_client_princ + 0x7c), puVar3 != (undefined8 *)0x0)) {
        if (psVar4 == (ssl_session_st *)&param_1->session_cache_mode) {
          if ((ssl_session_st **)puVar3 == &param_1->session_cache_tail) {
            *puVar3 = 0;
          }
          else {
            param_1->session_cache_mode = (int)puVar3;
            *(ssl_session_st **)(puVar3 + 0x22) = psVar4;
          }
        }
        else if ((ssl_session_st **)puVar3 == &param_1->session_cache_tail) {
          param_1->session_cache_tail = psVar4;
          *(undefined8 **)(psVar4->krb5_client_princ + 0x7c) = puVar3;
        }
        else {
          *(undefined8 **)(psVar4->krb5_client_princ + 0x7c) = puVar3;
          *(ssl_session_st **)(puVar3 + 0x22) = psVar4;
        }
        ses->krb5_client_princ[0x7c] = '\0';
        ses->krb5_client_princ[0x7d] = '\0';
        ses->krb5_client_princ[0x7e] = '\0';
        ses->krb5_client_princ[0x7f] = '\0';
        ses->krb5_client_princ[0x80] = '\0';
        ses->krb5_client_princ[0x81] = '\0';
        ses->krb5_client_princ[0x82] = '\0';
        ses->krb5_client_princ[0x83] = '\0';
      }
      p_Var2 = param_1[1].info_callback;
      c->krb5_client_princ[0x48] = '\x01';
      c->krb5_client_princ[0x49] = '\0';
      c->krb5_client_princ[0x4a] = '\0';
      c->krb5_client_princ[0x4b] = '\0';
      CRYPTO_THREAD_unlock(p_Var2);
      p_Var5 = param_1->get_session_cb;
      if (p_Var5 != (_func_3231 *)0x0) {
        (*p_Var5)((ssl_st *)param_1,(uchar *)c,len,(int *)p_Var5);
      }
      SSL_SESSION_free(ses);
      return 1;
    }
    p_Var2 = param_1[1].info_callback;
    c->krb5_client_princ[0x48] = '\x01';
    c->krb5_client_princ[0x49] = '\0';
    c->krb5_client_princ[0x4a] = '\0';
    c->krb5_client_princ[0x4b] = '\0';
    CRYPTO_THREAD_unlock(p_Var2);
    p_Var5 = param_1->get_session_cb;
    if (p_Var5 != (_func_3231 *)0x0) {
      (*p_Var5)((ssl_st *)param_1,(uchar *)c,len_00,(int *)p_Var5);
      return 0;
    }
  }
  return 0;
}
