// 功能：实现 SSL_CONF_CTX_finish：处理相关业务逻辑；调用 SSL_CTX_use_PrivateKey_file、SSL_use_PrivateKey_file、SSL_set0_CA_list、SSL_CTX_set0_CA_list、OPENSSL_sk_pop_free，操作全局量 LAB_0003261e、LAB_00032716，根据条件分支处理，返回处理结果。
// 名称：SSL_CONF_CTX_finish
// 地址：0x3260c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CONF_CTX_finish(int *param_1)

{
  SSL_CTX *ctx;
  SSL *pSVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;

  ctx = (SSL_CTX *)param_1[3];
  if (ctx == (SSL_CTX *)0x0) {
    if (param_1[4] != 0) {
      pvVar3 = *(void **)(param_1[4] + 0x404);
      goto LAB_0003261e;
    }
    iVar2 = param_1[0x15];
    if (iVar2 == 0) {
      return 1;
    }
  }
  else {
    pvVar3 = ctx->msg_callback_arg;
LAB_0003261e:
    if ((pvVar3 != (void *)0x0) && (*param_1 << 0x19 < 0)) {
      pcVar4 = (char *)param_1[6];
      if ((pcVar4 != (char *)0x0) && ((*(int *)((int)pvVar3 + 0x18) == 0 && (*param_1 << 0x1a < 0)))
         ) {
        if (ctx == (SSL_CTX *)0x0) {
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) goto LAB_00032716;
        }
        else {
          iVar2 = SSL_CTX_use_PrivateKey_file(ctx,pcVar4,1);
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) {
LAB_00032716:
            iVar2 = SSL_use_PrivateKey_file(pSVar1,pcVar4,1);
          }
          if (iVar2 < 1) {
            return 0;
          }
        }
      }
      pcVar4 = (char *)param_1[7];
      if (((pcVar4 != (char *)0x0) && (*(int *)((int)pvVar3 + 0x2c) == 0)) && (*param_1 << 0x1a < 0)
         ) {
        if ((SSL_CTX *)param_1[3] == (SSL_CTX *)0x0) {
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) goto LAB_000326ec;
        }
        else {
          iVar2 = SSL_CTX_use_PrivateKey_file((SSL_CTX *)param_1[3],pcVar4,1);
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) {
LAB_000326ec:
            iVar2 = SSL_use_PrivateKey_file(pSVar1,pcVar4,1);
          }
          if (iVar2 < 1) {
            return 0;
          }
        }
      }
      pcVar4 = (char *)param_1[8];
      if (((pcVar4 != (char *)0x0) && (*(int *)((int)pvVar3 + 0x40) == 0)) && (*param_1 << 0x1a < 0)
         ) {
        if ((SSL_CTX *)param_1[3] == (SSL_CTX *)0x0) {
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) goto LAB_00032742;
        }
        else {
          iVar2 = SSL_CTX_use_PrivateKey_file((SSL_CTX *)param_1[3],pcVar4,1);
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) {
LAB_00032742:
            iVar2 = SSL_use_PrivateKey_file(pSVar1,pcVar4,1);
          }
          if (iVar2 < 1) {
            return 0;
          }
        }
      }
      pcVar4 = (char *)param_1[9];
      if (((pcVar4 != (char *)0x0) && (*(int *)((int)pvVar3 + 0x54) == 0)) && (*param_1 << 0x1a < 0)
         ) {
        if ((SSL_CTX *)param_1[3] == (SSL_CTX *)0x0) {
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) goto LAB_00032772;
        }
        else {
          iVar2 = SSL_CTX_use_PrivateKey_file((SSL_CTX *)param_1[3],pcVar4,1);
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) {
LAB_00032772:
            iVar2 = SSL_use_PrivateKey_file(pSVar1,pcVar4,1);
          }
          if (iVar2 < 1) {
            return 0;
          }
        }
      }
      pcVar4 = (char *)param_1[10];
      if (((pcVar4 != (char *)0x0) && (*(int *)((int)pvVar3 + 0x68) == 0)) && (*param_1 << 0x1a < 0)
         ) {
        if ((SSL_CTX *)param_1[3] == (SSL_CTX *)0x0) {
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) goto LAB_000327a2;
        }
        else {
          iVar2 = SSL_CTX_use_PrivateKey_file((SSL_CTX *)param_1[3],pcVar4,1);
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) {
LAB_000327a2:
            iVar2 = SSL_use_PrivateKey_file(pSVar1,pcVar4,1);
          }
          if (iVar2 < 1) {
            return 0;
          }
        }
      }
      pcVar4 = (char *)param_1[0xb];
      if (((pcVar4 != (char *)0x0) && (*(int *)((int)pvVar3 + 0x7c) == 0)) && (*param_1 << 0x1a < 0)
         ) {
        if ((SSL_CTX *)param_1[3] == (SSL_CTX *)0x0) {
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) goto LAB_000327d0;
        }
        else {
          iVar2 = SSL_CTX_use_PrivateKey_file((SSL_CTX *)param_1[3],pcVar4,1);
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) {
LAB_000327d0:
            iVar2 = SSL_use_PrivateKey_file(pSVar1,pcVar4,1);
          }
          if (iVar2 < 1) {
            return 0;
          }
        }
      }
      pcVar4 = (char *)param_1[0xc];
      if (((pcVar4 != (char *)0x0) && (*(int *)((int)pvVar3 + 0x90) == 0)) && (*param_1 << 0x1a < 0)
         ) {
        if ((SSL_CTX *)param_1[3] == (SSL_CTX *)0x0) {
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) goto LAB_000327fe;
        }
        else {
          iVar2 = SSL_CTX_use_PrivateKey_file((SSL_CTX *)param_1[3],pcVar4,1);
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) {
LAB_000327fe:
            iVar2 = SSL_use_PrivateKey_file(pSVar1,pcVar4,1);
          }
          if (iVar2 < 1) {
            return 0;
          }
        }
      }
      pcVar4 = (char *)param_1[0xd];
      if (((pcVar4 != (char *)0x0) && (*(int *)((int)pvVar3 + 0xa4) == 0)) && (*param_1 << 0x1a < 0)
         ) {
        if ((SSL_CTX *)param_1[3] == (SSL_CTX *)0x0) {
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) goto LAB_00032858;
        }
        else {
          iVar2 = SSL_CTX_use_PrivateKey_file((SSL_CTX *)param_1[3],pcVar4,1);
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) {
LAB_00032858:
            iVar2 = SSL_use_PrivateKey_file(pSVar1,pcVar4,1);
          }
          if (iVar2 < 1) {
            return 0;
          }
        }
      }
      pcVar4 = (char *)param_1[0xe];
      if (((pcVar4 != (char *)0x0) && (*(int *)((int)pvVar3 + 0xb8) == 0)) && (*param_1 << 0x1a < 0)
         ) {
        if ((SSL_CTX *)param_1[3] == (SSL_CTX *)0x0) {
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) goto LAB_0003282c;
        }
        else {
          iVar2 = SSL_CTX_use_PrivateKey_file((SSL_CTX *)param_1[3],pcVar4,1);
          pSVar1 = (SSL *)param_1[4];
          if (pSVar1 != (SSL *)0x0) {
LAB_0003282c:
            iVar2 = SSL_use_PrivateKey_file(pSVar1,pcVar4,1);
          }
          if (iVar2 < 1) {
            return 0;
          }
        }
      }
    }
    iVar2 = param_1[0x15];
    if (iVar2 == 0) {
      return 1;
    }
    if (param_1[4] != 0) {
      SSL_set0_CA_list();
      goto LAB_000326a0;
    }
    if (param_1[3] != 0) {
      SSL_CTX_set0_CA_list();
      goto LAB_000326a0;
    }
  }
  OPENSSL_sk_pop_free(iVar2,X509_NAME_free);
LAB_000326a0:
  param_1[0x15] = 0;
  return 1;
}
