// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_new_id、FUN_00042048、EVP_MD_size、EVP_MD_CTX_new、EVP_DigestInit_ex，使用字符串 "ssl/tls13_enc.c"，并访问全局量 UNK_0005d120，根据条件分支处理。
// 名称：FUN_000526ac
// 地址：0x526ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000526ac(undefined4 param_1,EVP_MD *param_2,int param_3,undefined *param_4,size_t param_5,
            uchar *param_6)

{
  EVP_PKEY_CTX *ctx;
  EVP_MD_CTX *ctx_00;
  int iVar1;
  size_t p1;
  undefined4 uVar2;
  undefined *p2;
  size_t local_ac;
  undefined auStack_a8 [64];
  uchar auStack_68 [68];

  ctx = EVP_PKEY_CTX_new_id(0x40c,(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) {
    FUN_00042048(param_1,0x50,0x24f,0x44,"ssl/tls13_enc.c",0x8b);
    return 0;
  }
  local_ac = EVP_MD_size(param_2);
  if ((int)local_ac < 0) {
    FUN_00042048(param_1,0x50,0x24f,0x44,"ssl/tls13_enc.c",0x93);
    return 0;
  }
  if (param_4 == (undefined *)0x0) {
    param_4 = &UNK_0005d120;
    param_5 = local_ac;
  }
  if (param_3 != 0) {
    ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if ((ctx_00 != (EVP_MD_CTX *)0x0) &&
       (iVar1 = EVP_DigestInit_ex(ctx_00,param_2,(ENGINE *)0x0), 0 < iVar1)) {
      iVar1 = EVP_DigestFinal_ex(ctx_00,auStack_68,(uint *)0x0);
      if (0 < iVar1) {
        p2 = auStack_a8;
        EVP_MD_CTX_free(ctx_00);
        iVar1 = FUN_000522fc(param_1,param_2,param_3,"derived",7,auStack_68,local_ac,p2,local_ac);
        p1 = local_ac;
        if (iVar1 == 0) {
          EVP_PKEY_CTX_free(ctx);
          return 0;
        }
        goto LAB_0005275a;
      }
    }
    FUN_00042048(param_1,0x50,0x24f,0x44,"ssl/tls13_enc.c",0xa8);
    EVP_MD_CTX_free(ctx_00);
    EVP_PKEY_CTX_free(ctx);
    return 0;
  }
  p2 = &UNK_0005d120;
  p1 = 0;
LAB_0005275a:
  iVar1 = EVP_PKEY_derive_init(ctx);
  if ((((iVar1 < 1) || (iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1007,1,(void *)0x0), iVar1 < 1)) ||
      (iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1003,0,param_2), iVar1 < 1)) ||
     (((iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1005,param_5,param_4), iVar1 < 1 ||
       (iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1004,p1,p2), iVar1 < 1)) ||
      (iVar1 = EVP_PKEY_derive(ctx,param_6,&local_ac), iVar1 < 1)))) {
    uVar2 = 0;
    FUN_00042048(param_1,0x50,0x24f,0x44,"ssl/tls13_enc.c",0xc9);
  }
  else {
    uVar2 = 1;
  }
  EVP_PKEY_CTX_free(ctx);
  if (p2 == auStack_a8) {
    OPENSSL_cleanse(p2,local_ac);
  }
  return uVar2;
}
