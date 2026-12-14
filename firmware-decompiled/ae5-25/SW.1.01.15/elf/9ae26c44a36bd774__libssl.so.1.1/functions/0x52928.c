// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00030544、EVP_MD_CTX_new、FUN_000364f0、EVP_PKEY_new_raw_private_key、FUN_00052684，使用字符串 "ssl/tls13_enc.c"，并访问全局量 LAB_000529f2，根据条件分支处理。
// 名称：FUN_00052928
// 地址：0x52928
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_00052928(int param_1,int param_2,undefined4 param_3,uchar *param_4)

{
  EVP_MD *type;
  EVP_MD_CTX *ctx;
  int iVar1;
  EVP_PKEY *pkey;
  undefined4 uVar2;
  EVP_PKEY *local_ac;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];

  type = (EVP_MD *)FUN_00030544();
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  iVar1 = FUN_000364f0(param_1,auStack_a8,0x40,&local_ac);
  if (iVar1 == 0) {
LAB_000529f2:
    pkey = (EVP_PKEY *)0x0;
    local_ac = pkey;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x20) == param_2) {
      pkey = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,0,param_1 + 0x208,local_ac);
    }
    else if ((*(int *)(*(int *)(param_1 + 0x7c) + 0x180) == 0) ||
            (*(int *)(*(int *)(param_1 + 0x7c) + 0x204) == 0)) {
      pkey = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,0,param_1 + 0x1c8,local_ac);
    }
    else {
      uVar2 = FUN_00030544(param_1);
      iVar1 = FUN_00052684(param_1,uVar2,param_1 + 0x2c8,auStack_68,local_ac);
      if (iVar1 == 0) goto LAB_000529f2;
      pkey = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,0,auStack_68,local_ac);
      OPENSSL_cleanse(auStack_68,0x40);
    }
    if ((((pkey == (EVP_PKEY *)0x0 || ctx == (EVP_MD_CTX *)0x0) ||
         (iVar1 = EVP_DigestSignInit(ctx,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,pkey), iVar1 < 1))
        || (iVar1 = EVP_DigestUpdate(ctx,auStack_a8,(size_t)local_ac), iVar1 < 1)) ||
       (iVar1 = EVP_DigestSignFinal(ctx,param_4,(size_t *)&local_ac), iVar1 < 1)) {
      FUN_00042048(param_1,0x50,0x25d,0x44,"ssl/tls13_enc.c",0x11a);
      local_ac = (EVP_PKEY *)0x0;
    }
    else {
    }
  }
  EVP_PKEY_free(pkey);
  EVP_MD_CTX_free(ctx);
  return local_ac;
}
