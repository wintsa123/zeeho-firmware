// 功能：实现 SSL_set_session_ticket_ext：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_malloc、ERR_put_error、memcpy，使用字符串 "ssl/ssl_sess.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_set_session_ticket_ext
// 地址：0x3a6ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_session_ticket_ext(SSL *s,void *ext_data,int ext_len)

{
  undefined2 *puVar1;
  int iVar2;

  if (s->version < 0x301) {
    return 0;
  }
  CRYPTO_free(*(void **)(s[3].sid_ctx + 4));
  s[3].sid_ctx[4] = '\0';
  s[3].sid_ctx[5] = '\0';
  s[3].sid_ctx[6] = '\0';
  s[3].sid_ctx[7] = '\0';
  puVar1 = CRYPTO_malloc(ext_len + 8,"ssl/ssl_sess.c",0x425);
  *(undefined2 **)(s[3].sid_ctx + 4) = puVar1;
  if (puVar1 == (undefined2 *)0x0) {
    ERR_put_error(0x14,0x126,0x41,"ssl/ssl_sess.c",0x427);
    iVar2 = 0;
  }
  else {
    if (ext_data == (void *)0x0) {
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 2) = 0;
      return 1;
    }
    *puVar1 = (short)ext_len;
    *(undefined2 **)(puVar1 + 2) = puVar1 + 4;
    memcpy(puVar1 + 4,ext_data,ext_len);
    iVar2 = 1;
  }
  return iVar2;
}
