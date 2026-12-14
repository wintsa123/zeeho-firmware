// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、ERR_get_next_error_library、ERR_put_error、memset、memcpy，使用字符串 "e_4758cca.c"，并访问全局量 DAT_0001b3c0，根据条件分支处理。
// 名称：FUN_00011e6c
// 地址：0x11e6c
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_00011e6c(ENGINE *param_1,char *param_2)

{
  size_t __n;
  undefined4 *arg;
  RSA *r;
  BIGNUM *pBVar1;
  EVP_PKEY *pkey;
  uint __n_00;
  undefined4 local_c58;
  undefined4 local_c54;
  int local_c50;
  undefined1 auStack_c4c [4];
  undefined4 local_c48;
  undefined4 local_c44;
  undefined1 auStack_c40 [8];
  undefined1 auStack_c38 [8];
  undefined1 auStack_c30 [64];
  uchar auStack_bf0 [256];
  uchar auStack_af0 [256];
  char local_9f0;
  char local_9ef;
  char local_9e8;
  char local_9e7;
  undefined1 local_9e2;
  undefined1 local_9e1;
  undefined1 local_9de;
  undefined1 local_9dd;
  undefined1 auStack_9dc [2488];

  local_c58 = 0x9c4;
  local_c54 = 0x9c4;
  local_c48 = 0;
  local_c44 = 0;
  __n = strlen(param_2);
  if (0x40 < __n) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x67,0x6b,"e_4758cca.c",0x1a6);
    return (EVP_PKEY *)0x0;
  }
  memset(auStack_c30,0x20,0x40);
  memcpy(auStack_c30,param_2,__n);
  arg = CRYPTO_malloc(0x9c8,"e_4758cca.c",0x1ad);
  if (arg == (undefined4 *)0x0) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x67,0x41,"e_4758cca.c",0x1af);
    return (EVP_PKEY *)0x0;
  }
  (*DAT_0001b3d4)(&local_c50,auStack_c4c,&local_c48,auStack_c40,&local_c44,auStack_c38,auStack_c30,
                  &local_c54,arg + 1);
  if (local_c50 == 0) {
    (*DAT_0001b3e0)(&local_c50,auStack_c4c,&local_c48,auStack_c40,&local_c44,auStack_c38,&local_c54,
                    arg + 1,&local_c58,&local_9f0);
    if (local_c50 == 0) {
      if ((((local_9f0 == '\x1e') && (local_9ef == '\0')) && (local_9e8 == '\x04')) &&
         (local_9e7 == '\0')) {
        __n_00 = (uint)CONCAT11(local_9e2,local_9e1);
        memcpy(auStack_af0,auStack_9dc,__n_00);
        memcpy(auStack_bf0,auStack_9dc + __n_00,(uint)CONCAT11(local_9de,local_9dd));
        *arg = local_c54;
        r = RSA_new_method(param_1);
        if (r != (RSA *)0x0) {
          RSA_set_ex_data(r,DAT_0001b2cc,arg);
          pBVar1 = BN_bin2bn(auStack_af0,__n_00,(BIGNUM *)0x0);
          r->e = pBVar1;
          pBVar1 = BN_bin2bn(auStack_bf0,(uint)CONCAT11(local_9de,local_9dd),(BIGNUM *)0x0);
          r->flags = r->flags | 0x20;
          r->n = pBVar1;
          pkey = EVP_PKEY_new();
          EVP_PKEY_assign(pkey,6,r);
          return pkey;
        }
        if (DAT_0001b3c0 == 0) {
          DAT_0001b3c0 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b3c0,0x67,0x41,"e_4758cca.c",0x1d3);
      }
      else {
        if (DAT_0001b3c0 == 0) {
          DAT_0001b3c0 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b3c0,0x67,0x68,"e_4758cca.c",0x1cc);
      }
    }
    else {
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x67,0x68,"e_4758cca.c",0x1c4);
    }
  }
  else {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x67,0x68,"e_4758cca.c",0x1b9);
  }
  CRYPTO_free(arg);
  return (EVP_PKEY *)0x0;
}
