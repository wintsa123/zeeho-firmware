// 功能：实现 SSL_set_srp_server_param：设置、写入或发送数据；调用 BN_dup、BN_copy、BN_free、CRYPTO_free、CRYPTO_strdup，使用字符串 "ssl/tls_srp.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_set_srp_server_param
// 地址：0x53760
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
SSL_set_srp_server_param
          (int param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,char *param_6
          )

{
  BIGNUM *pBVar1;
  char *pcVar2;

  if (param_2 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x608) == (BIGNUM *)0x0) {
      pBVar1 = BN_dup(param_2);
      *(BIGNUM **)(param_1 + 0x608) = pBVar1;
    }
    else {
      pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x608),param_2);
      if (pBVar1 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x608));
        *(undefined4 *)(param_1 + 0x608) = 0;
      }
    }
  }
  if (param_3 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x60c) == (BIGNUM *)0x0) {
      pBVar1 = BN_dup(param_3);
      *(BIGNUM **)(param_1 + 0x60c) = pBVar1;
    }
    else {
      pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x60c),param_3);
      if (pBVar1 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x60c));
        *(undefined4 *)(param_1 + 0x60c) = 0;
      }
    }
  }
  if (param_4 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x610) == (BIGNUM *)0x0) {
      pBVar1 = BN_dup(param_4);
      *(BIGNUM **)(param_1 + 0x610) = pBVar1;
    }
    else {
      pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x610),param_4);
      if (pBVar1 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x610));
        *(undefined4 *)(param_1 + 0x610) = 0;
      }
    }
  }
  if (param_5 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x624) == (BIGNUM *)0x0) {
      pBVar1 = BN_dup(param_5);
      *(BIGNUM **)(param_1 + 0x624) = pBVar1;
    }
    else {
      pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x624),param_5);
      if (pBVar1 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x624));
        *(undefined4 *)(param_1 + 0x624) = 0;
      }
    }
  }
  if (param_6 != (char *)0x0) {
    if (*(void **)(param_1 + 0x628) != (void *)0x0) {
      CRYPTO_free(*(void **)(param_1 + 0x628));
    }
    pcVar2 = CRYPTO_strdup(param_6,"ssl/tls_srp.c",0xee);
    *(char **)(param_1 + 0x628) = pcVar2;
    if (pcVar2 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  if ((((*(int *)(param_1 + 0x608) == 0) || (*(int *)(param_1 + 0x60c) == 0)) ||
      (*(int *)(param_1 + 0x610) == 0)) || (*(int *)(param_1 + 0x624) == 0)) {
    return 0xffffffff;
  }
  return 1;
}
