// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、memcpy、DataMemoryBarrier、CRYPTO_THREAD_lock_new、CRYPTO_new_ex_data，使用字符串 "ssl/ssl_sess.c"，并访问全局量 LAB_00039c2a，根据条件分支处理。
// 名称：FUN_00039ab4
// 地址：0x39ab4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_SESSION * FUN_00039ab4(void *param_1,int param_2)

{
  SSL_SESSION *ses;
  int iVar1;
  char *pcVar2;

  ses = CRYPTO_malloc(0x160,"ssl/ssl_sess.c",0x6e);
  if (ses != (SSL_SESSION *)0x0) {
    memcpy(ses,param_1,0x160);
    ses->krb5_client_princ[0x40] = '\0';
    ses->krb5_client_princ[0x41] = '\0';
    ses->krb5_client_princ[0x42] = '\0';
    ses->krb5_client_princ[0x43] = '\0';
    ses->krb5_client_princ[0x44] = '\0';
    ses->krb5_client_princ[0x45] = '\0';
    ses->krb5_client_princ[0x46] = '\0';
    ses->krb5_client_princ[0x47] = '\0';
    ses->krb5_client_princ[0x74] = '\0';
    ses->krb5_client_princ[0x75] = '\0';
    ses->krb5_client_princ[0x76] = '\0';
    ses->krb5_client_princ[0x77] = '\0';
    ses->krb5_client_princ[0x84] = '\0';
    ses->krb5_client_princ[0x85] = '\0';
    ses->krb5_client_princ[0x86] = '\0';
    ses->krb5_client_princ[0x87] = '\0';
    ses->krb5_client_princ[0x8c] = '\0';
    ses->krb5_client_princ[0x8d] = '\0';
    ses->krb5_client_princ[0x8e] = '\0';
    ses->krb5_client_princ[0x8f] = '\0';
    ses->krb5_client_princ[0x94] = '\0';
    ses->krb5_client_princ[0x95] = '\0';
    ses->krb5_client_princ[0x96] = '\0';
    ses->krb5_client_princ[0x97] = '\0';
    ses->krb5_client_princ[0x98] = '\0';
    ses->krb5_client_princ[0x99] = '\0';
    ses->krb5_client_princ[0x9a] = '\0';
    ses->krb5_client_princ[0x9b] = '\0';
    ses->krb5_client_princ[0xb0] = '\0';
    ses->krb5_client_princ[0xb1] = '\0';
    ses->krb5_client_princ[0xb2] = '\0';
    ses->krb5_client_princ[0xb3] = '\0';
    ses->krb5_client_princ[0x54] = '\0';
    ses->krb5_client_princ[0x55] = '\0';
    ses->krb5_client_princ[0x56] = '\0';
    ses->krb5_client_princ[0x57] = '\0';
    ses->krb5_client_princ[0x4c] = '\0';
    ses->krb5_client_princ[0x4d] = '\0';
    ses->krb5_client_princ[0x4e] = '\0';
    ses->krb5_client_princ[0x4f] = '\0';
    ses->krb5_client_princ[0xbc] = '\0';
    ses->krb5_client_princ[0xbd] = '\0';
    ses->krb5_client_princ[0xbe] = '\0';
    ses->krb5_client_princ[0xbf] = '\0';
    ses->krb5_client_princ[0xc0] = '\0';
    ses->krb5_client_princ[0xc1] = '\0';
    ses->krb5_client_princ[0xc2] = '\0';
    ses->krb5_client_princ[0xc3] = '\0';
    ses->krb5_client_princ[0x78] = '\0';
    ses->krb5_client_princ[0x79] = '\0';
    ses->krb5_client_princ[0x7a] = '\0';
    ses->krb5_client_princ[0x7b] = '\0';
    ses->krb5_client_princ[0x7c] = '\0';
    ses->krb5_client_princ[0x7d] = '\0';
    ses->krb5_client_princ[0x7e] = '\0';
    ses->krb5_client_princ[0x7f] = '\0';
    ses->krb5_client_princ[0x80] = '\0';
    ses->krb5_client_princ[0x81] = '\0';
    ses->krb5_client_princ[0x82] = '\0';
    ses->krb5_client_princ[0x83] = '\0';
    DataMemoryBarrier(0x1b);
    ses->krb5_client_princ[0x5c] = '\x01';
    ses->krb5_client_princ[0x5d] = '\0';
    ses->krb5_client_princ[0x5e] = '\0';
    ses->krb5_client_princ[0x5f] = '\0';
    DataMemoryBarrier(0x1b);
    iVar1 = CRYPTO_THREAD_lock_new();
    *(int *)(ses->krb5_client_princ + 0xcc) = iVar1;
    if ((iVar1 != 0) &&
       (iVar1 = CRYPTO_new_ex_data(2,ses,(CRYPTO_EX_DATA *)(ses->krb5_client_princ + 0x78)),
       iVar1 != 0)) {
      if (*(int *)((int)param_1 + 0xdc) != 0) {
        iVar1 = X509_up_ref();
        if (iVar1 == 0) goto LAB_00039c2a;
        *(undefined4 *)(ses->krb5_client_princ + 0x4c) = *(undefined4 *)((int)param_1 + 0xdc);
      }
      if (*(int *)((int)param_1 + 0xe4) != 0) {
        iVar1 = X509_chain_up_ref();
        *(int *)(ses->krb5_client_princ + 0x54) = iVar1;
        if (iVar1 == 0) goto LAB_00039c2a;
      }
      if (*(char **)((int)param_1 + 0xd0) != (char *)0x0) {
        pcVar2 = CRYPTO_strdup(*(char **)((int)param_1 + 0xd0),"ssl/ssl_sess.c",0xa6);
        *(char **)(ses->krb5_client_princ + 0x40) = pcVar2;
        if (pcVar2 == (char *)0x0) goto LAB_00039c2a;
      }
      if (*(char **)((int)param_1 + 0xd4) != (char *)0x0) {
        pcVar2 = CRYPTO_strdup(*(char **)((int)param_1 + 0xd4),"ssl/ssl_sess.c",0xac);
        *(char **)(ses->krb5_client_princ + 0x44) = pcVar2;
        if (pcVar2 == (char *)0x0) goto LAB_00039c2a;
      }
      if (*(int *)((int)param_1 + 0x104) != 0) {
        iVar1 = OPENSSL_sk_dup();
        *(int *)(ses->krb5_client_princ + 0x74) = iVar1;
        if (iVar1 == 0) goto LAB_00039c2a;
      }
      iVar1 = CRYPTO_dup_ex_data(2,(CRYPTO_EX_DATA *)(ses->krb5_client_princ + 0x78),
                                 (CRYPTO_EX_DATA *)((int)param_1 + 0x108));
      if (iVar1 != 0) {
        if (*(char **)((int)param_1 + 0x114) != (char *)0x0) {
          pcVar2 = CRYPTO_strdup(*(char **)((int)param_1 + 0x114),"ssl/ssl_sess.c",0xbf);
          *(char **)(ses->krb5_client_princ + 0x84) = pcVar2;
          if (pcVar2 == (char *)0x0) goto LAB_00039c2a;
        }
        if (*(int *)((int)param_1 + 0x11c) != 0) {
          iVar1 = CRYPTO_memdup(*(int *)((int)param_1 + 0x11c),*(undefined4 *)((int)param_1 + 0x118)
                                ,"ssl/ssl_sess.c",199);
          *(int *)(ses->krb5_client_princ + 0x8c) = iVar1;
          if (iVar1 == 0) goto LAB_00039c2a;
        }
        if (*(int *)((int)param_1 + 0x124) != 0) {
          iVar1 = CRYPTO_memdup(*(int *)((int)param_1 + 0x124),*(int *)((int)param_1 + 0x120) << 1,
                                "ssl/ssl_sess.c",0xce);
          *(int *)(ses->krb5_client_princ + 0x94) = iVar1;
          if (iVar1 == 0) goto LAB_00039c2a;
        }
        if ((param_2 == 0) || (*(int *)((int)param_1 + 0x128) == 0)) {
          ses->krb5_client_princ[0x9c] = '\0';
          ses->krb5_client_princ[0x9d] = '\0';
          ses->krb5_client_princ[0x9e] = '\0';
          ses->krb5_client_princ[0x9f] = '\0';
          ses->krb5_client_princ[0xa0] = '\0';
          ses->krb5_client_princ[0xa1] = '\0';
          ses->krb5_client_princ[0xa2] = '\0';
          ses->krb5_client_princ[0xa3] = '\0';
        }
        else {
          iVar1 = CRYPTO_memdup(*(int *)((int)param_1 + 0x128),*(undefined4 *)((int)param_1 + 300),
                                "ssl/ssl_sess.c",0xd8);
          *(int *)(ses->krb5_client_princ + 0x98) = iVar1;
          if (iVar1 == 0) goto LAB_00039c2a;
        }
        if (*(int *)((int)param_1 + 0x140) != 0) {
          iVar1 = CRYPTO_memdup(*(int *)((int)param_1 + 0x140),*(undefined4 *)((int)param_1 + 0x144)
                                ,"ssl/ssl_sess.c",0xe1);
          *(int *)(ses->krb5_client_princ + 0xb0) = iVar1;
          if (iVar1 == 0) goto LAB_00039c2a;
        }
        if (*(char **)((int)param_1 + 0x14c) != (char *)0x0) {
          pcVar2 = CRYPTO_strdup(*(char **)((int)param_1 + 0x14c),"ssl/ssl_sess.c",0xe9);
          *(char **)(ses->krb5_client_princ + 0xbc) = pcVar2;
          if (pcVar2 == (char *)0x0) goto LAB_00039c2a;
        }
        if (*(int *)((int)param_1 + 0x150) == 0) {
          return ses;
        }
        iVar1 = CRYPTO_memdup(*(int *)((int)param_1 + 0x150),*(undefined4 *)((int)param_1 + 0x154),
                              "ssl/ssl_sess.c",0xf2);
        *(int *)(ses->krb5_client_princ + 0xc0) = iVar1;
        if (iVar1 != 0) {
          return ses;
        }
      }
    }
  }
LAB_00039c2a:
  ERR_put_error(0x14,0x15c,0x41,"ssl/ssl_sess.c",0xf9);
  SSL_SESSION_free(ses);
  return (SSL_SESSION *)0x0;
}
