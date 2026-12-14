// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_options、FUN_00042048、CRYPTO_free、CRYPTO_strdup、ExclusiveAccess，使用字符串 "ssl/statem/extensions.c"，并访问全局量 LAB_0003b8dc，根据条件分支处理。
// 名称：FUN_0003b8a0
// 地址：0x3b8a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b8a0(SSL *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  SSL_SESSION *pSVar4;
  char *pcVar5;
  int iVar6;
  SSL_METHOD *pSVar7;
  _func_3211 **pp_Var8;
  int *piVar9;
  undefined4 local_1c [2];

  local_1c[0] = 0x70;
  uVar2 = SSL_get_options();
  pSVar7 = param_1[3].method;
  if ((pSVar7 == (SSL_METHOD *)0x0) || (iVar6 = param_1[3].references, iVar6 == 0)) {
    FUN_00042048(param_1,0x50,0x22e,0x44,"ssl/statem/extensions.c",0x39c);
    return 0;
  }
  if (pSVar7[2].ssl_ctx_ctrl == (_func_3211 *)0x0) {
    iVar3 = 3;
    if (*(code **)(iVar6 + 300) != (code *)0x0) {
      iVar3 = (**(code **)(iVar6 + 300))(param_1,local_1c,*(undefined4 *)(iVar6 + 0x130));
      goto LAB_0003b8dc;
    }
  }
  else {
    iVar3 = (*pSVar7[2].ssl_ctx_ctrl)
                      ((SSL_CTX *)param_1,(int)local_1c,(long)pSVar7[2].get_cipher_by_char,pSVar7);
LAB_0003b8dc:
    if ((param_1->in_handshake != 0) && (param_3 != 0 && iVar3 == 0)) {
      if ((param_1->enc_write_ctx == (EVP_CIPHER_CTX *)0x0) ||
         ((-1 < *(int *)(((int *)param_1->type)[0x19] + 0x30) << 0x1c &&
          (iVar6 = *(int *)param_1->type, 0x303 < iVar6 && iVar6 != 0x10000)))) {
        CRYPTO_free(*(void **)(param_1[2].tlsext_ticket_expected + 0x114));
        iVar3 = param_1[2].tlsext_ticket_expected;
        pcVar5 = CRYPTO_strdup((char *)param_1[3].hit,"ssl/statem/extensions.c",0x3b5);
        iVar6 = param_1[2].tlsext_ticket_expected;
        *(char **)(iVar3 + 0x114) = pcVar5;
        if ((*(int *)(iVar6 + 0x114) == 0) && (param_1[3].hit != 0)) {
          FUN_00042048(param_1,0x50,0x22e,0x44,"ssl/statem/extensions.c",0x3b7);
          iVar3 = 0;
          goto LAB_0003b91c;
        }
      }
      iVar3 = 0;
    }
  }
LAB_0003b91c:
  if (*(int *)(param_1->mac_flags + 0x180) == 0) {
    pSVar7 = param_1[3].method;
    if (pSVar7 == (SSL_METHOD *)param_1[3].references) goto LAB_0003b956;
  }
  else if ((*(int *)(param_1->mac_flags + 0x204) != 0) ||
          (pSVar7 = param_1[3].method, pSVar7 == (SSL_METHOD *)param_1[3].references))
  goto LAB_0003b956;
  pp_Var8 = &pSVar7->ssl_ctx_ctrl;
  do {
    ExclusiveAccess(pp_Var8);
    bVar1 = (bool)hasExclusiveAccess(pp_Var8);
  } while (!bVar1);
  *pp_Var8 = *pp_Var8 + 1;
  piVar9 = (int *)(param_1[3].references + 0x44);
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
LAB_0003b956:
  if (iVar3 == 0) {
    if (((((uint)(param_1[3].write_hash != (EVP_MD_CTX *)0x0) & (uVar2 ^ 0x4000) >> 0xe) != 0) &&
        (iVar6 = SSL_get_options(param_1), iVar6 << 0x11 < 0)) &&
       (param_1[3].write_hash = (EVP_MD_CTX *)0x0, param_1->enc_write_ctx == (EVP_CIPHER_CTX *)0x0))
    {
      pSVar4 = SSL_get_session(param_1);
      if (pSVar4 == (SSL_SESSION *)0x0) {
        FUN_00042048(param_1,0x50,0x22e,0x44,"ssl/statem/extensions.c",0x3e0);
        return 0;
      }
      CRYPTO_free(*(void **)(pSVar4->krb5_client_princ + 0x98));
      pSVar4->krb5_client_princ[0x98] = '\0';
      pSVar4->krb5_client_princ[0x99] = '\0';
      pSVar4->krb5_client_princ[0x9a] = '\0';
      pSVar4->krb5_client_princ[0x9b] = '\0';
      pSVar4->krb5_client_princ[0x9c] = '\0';
      pSVar4->krb5_client_princ[0x9d] = '\0';
      pSVar4->krb5_client_princ[0x9e] = '\0';
      pSVar4->krb5_client_princ[0x9f] = '\0';
      pSVar4->krb5_client_princ[0xa0] = '\0';
      pSVar4->krb5_client_princ[0xa1] = '\0';
      pSVar4->krb5_client_princ[0xa2] = '\0';
      pSVar4->krb5_client_princ[0xa3] = '\0';
      pSVar4->krb5_client_princ[0xa4] = '\0';
      pSVar4->krb5_client_princ[0xa5] = '\0';
      pSVar4->krb5_client_princ[0xa6] = '\0';
      pSVar4->krb5_client_princ[0xa7] = '\0';
      pSVar4->krb5_client_princ[0xa8] = '\0';
      pSVar4->krb5_client_princ[0xa9] = '\0';
      pSVar4->krb5_client_princ[0xaa] = '\0';
      pSVar4->krb5_client_princ[0xab] = '\0';
      iVar6 = FUN_0003983c(param_1,pSVar4);
      if (iVar6 == 0) {
        FUN_00042048(param_1,0x50,0x22e,0x44,"ssl/statem/extensions.c",0x3db);
        return 0;
      }
    }
  }
  else {
    if (iVar3 == 2) {
      FUN_00042048(param_1,local_1c[0],0x22e,0xea,"ssl/statem/extensions.c",0x3e9);
      return 0;
    }
    if (iVar3 == 3) {
      param_1[3].debug = 0;
      return 1;
    }
    if ((iVar3 == 1) &&
       ((*(int *)(((int *)param_1->type)[0x19] + 0x30) << 0x1c < 0 ||
        (iVar6 = *(int *)param_1->type, iVar6 < 0x304 || iVar6 == 0x10000)))) {
      FUN_0002d560(param_1,1,local_1c[0]);
      return 1;
    }
  }
  return 1;
}
