// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、ERR_get_next_error_library、ERR_put_error、memset、memcpy，使用字符串 "e_4758cca.c"，并访问全局量 DAT_0001b3c0，根据条件分支处理。
// 名称：FUN_00011b14
// 地址：0x11b14
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_00011b14(ENGINE *param_1,char *param_2)

{
  size_t __n;
  undefined4 *arg;
  RSA *r;
  BIGNUM *pBVar1;
  EVP_PKEY *pkey;
  uint __n_00;
  uint __n_01;
  undefined4 local_48c;
  int local_488;
  undefined1 auStack_484 [4];
  undefined4 local_480;
  undefined4 local_47c;
  undefined1 auStack_478 [8];
  undefined1 auStack_470 [8];
  undefined1 auStack_468 [64];
  uchar auStack_428 [512];
  uchar auStack_228 [516];

  local_48c = 0x9c4;
  local_480 = 0;
  local_47c = 0;
  __n = strlen(param_2);
  if (0x40 < __n) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x68,0x6b,"e_4758cca.c",0x1fe);
    return (EVP_PKEY *)0x0;
  }
  memset(auStack_468,0x20,0x40);
  memcpy(auStack_468,param_2,__n);
  arg = CRYPTO_malloc(0x9c8,"e_4758cca.c",0x205);
  if (arg == (undefined4 *)0x0) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x68,0x41,"e_4758cca.c",0x207);
    return (EVP_PKEY *)0x0;
  }
  (*DAT_0001b3d4)(&local_488,auStack_484,&local_480,auStack_478,&local_47c,auStack_470,auStack_468,
                  &local_48c,arg + 1);
  if (local_488 == 0) {
    if ((((*(char *)(arg + 1) == '\x1e') && (*(char *)((int)arg + 5) == '\0')) &&
        (*(char *)(arg + 3) == '\x04')) && (*(char *)((int)arg + 0xd) == '\0')) {
      __n_00 = (uint)CONCAT11(*(undefined1 *)((int)arg + 0x12),*(undefined1 *)((int)arg + 0x13));
      __n_01 = (uint)CONCAT11(*(undefined1 *)((int)arg + 0x16),*(undefined1 *)((int)arg + 0x17));
      memcpy(auStack_228,arg + 6,__n_00);
      memcpy(auStack_428,(void *)((int)(arg + 6) + __n_00),__n_01);
      *arg = local_48c;
      r = RSA_new_method(param_1);
      if (r != (RSA *)0x0) {
        RSA_set_ex_data(r,DAT_0001b2cc,arg);
        pBVar1 = BN_bin2bn(auStack_228,__n_00,(BIGNUM *)0x0);
        r->e = pBVar1;
        pBVar1 = BN_bin2bn(auStack_428,__n_01,(BIGNUM *)0x0);
        r->flags = r->flags | 0x20;
        r->n = pBVar1;
        pkey = EVP_PKEY_new();
        EVP_PKEY_assign(pkey,6,r);
        return pkey;
      }
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x68,0x41,"e_4758cca.c",0x21f);
    }
    else {
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x68,0x69,"e_4758cca.c",0x218);
    }
  }
  else {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x68,0x41,"e_4758cca.c",0x210);
  }
  CRYPTO_free(arg);
  return (EVP_PKEY *)0x0;
}
