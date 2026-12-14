// 功能：实现 SSL_get_shared_ciphers：查询、读取或获取所需数据；调用 SBORROW4、SSL_get_ciphers、OPENSSL_sk_num、OPENSSL_sk_value、OPENSSL_sk_find，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：SSL_get_shared_ciphers
// 地址：0x34b34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_get_shared_ciphers(SSL *s,char *buf,int len)

{
  stack_st_SSL_CIPHER *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  char *pcVar6;
  char *__dest;
  int iVar7;
  char *pcVar8;
  bool bVar9;

  if ((s->in_handshake != 0) && (s[2].tlsext_ticket_expected != 0)) {
    iVar7 = *(int *)(s[2].tlsext_ticket_expected + 0x104);
    bVar9 = iVar7 != 0;
    iVar2 = 0;
    if (bVar9) {
      iVar2 = len + -1;
    }
    if ((bVar9 && len != 1) && iVar2 < 0 == (bVar9 && SBORROW4(len,1))) {
      psVar1 = SSL_get_ciphers(s);
      if (((psVar1 != (stack_st_SSL_CIPHER *)0x0) && (iVar2 = OPENSSL_sk_num(iVar7), iVar2 != 0)) &&
         (iVar2 = OPENSSL_sk_num(psVar1), iVar2 != 0)) {
        iVar2 = 0;
        __dest = buf;
        while( true ) {
          do {
            iVar3 = OPENSSL_sk_num(iVar7);
            iVar5 = iVar2 + 1;
            if (iVar3 <= iVar2) {
              __dest[-1] = '\0';
              return buf;
            }
            iVar3 = OPENSSL_sk_value(iVar7,iVar2);
            iVar4 = OPENSSL_sk_find(psVar1,iVar3);
            iVar2 = iVar5;
          } while (iVar4 < 0);
          pcVar8 = *(char **)(iVar3 + 4);
          __n = strlen(pcVar8);
          if (len <= (int)__n) break;
          pcVar6 = __dest + __n;
          memcpy(__dest,pcVar8,__n);
          len = len - (__n + 1);
          __dest = pcVar6 + 1;
          *pcVar6 = ':';
        }
        pcVar8 = buf;
        if (__dest != buf) {
          pcVar8 = __dest + -1;
        }
        *pcVar8 = '\0';
        return buf;
      }
    }
  }
  return (char *)0x0;
}
