// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、FUN_00042048、EVP_DigestInit_ex、EVP_MD_CTX_free、OPENSSL_cleanse，使用字符串 "ssl/s3_enc.c"，并访问全局量 PTR_s_A_00055e68_0x24_0006d954，根据条件分支处理。
// 名称：FUN_0002b640
// 地址：0x2b640
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b640(int param_1,uchar *param_2,void *param_3,size_t param_4,int *param_5)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  size_t cnt;
  undefined4 uVar2;
  char *__s;
  undefined **ppuVar3;
  undefined **ppuVar4;
  int iVar5;
  size_t local_6c;
  uchar auStack_68 [68];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    FUN_00042048(param_1,0x50,0x184,0x41,"ssl/s3_enc.c",0x1ec);
    uVar2 = 0;
  }
  else {
    iVar5 = 0;
    ppuVar3 = &PTR_s_A_00055e68_0x24_0006d954;
    do {
      iVar1 = EVP_DigestInit_ex(ctx,*(EVP_MD **)(*(int *)(param_1 + 0x4d0) + 0x94),(ENGINE *)0x0);
      if (iVar1 < 1) {
LAB_0002b73c:
        FUN_00042048(param_1,0x50,0x184,0x44,"ssl/s3_enc.c",0x1ff);
        EVP_MD_CTX_free(ctx);
        OPENSSL_cleanse(auStack_68,0x40);
        return 0;
      }
      ppuVar4 = ppuVar3 + 1;
      __s = *ppuVar3;
      cnt = strlen(__s);
      iVar1 = EVP_DigestUpdate(ctx,__s,cnt);
      if ((((((iVar1 < 1) || (iVar1 = EVP_DigestUpdate(ctx,param_3,param_4), iVar1 < 1)) ||
            (iVar1 = EVP_DigestUpdate(ctx,(void *)(*(int *)(param_1 + 0x7c) + 0xac),0x20), iVar1 < 1
            )) || ((iVar1 = EVP_DigestUpdate(ctx,(void *)(*(int *)(param_1 + 0x7c) + 0x8c),0x20),
                   iVar1 < 1 || (iVar1 = EVP_DigestFinal_ex(ctx,auStack_68,&local_6c), iVar1 < 1))))
          || ((iVar1 = EVP_DigestInit_ex(ctx,*(EVP_MD **)(*(int *)(param_1 + 0x4d0) + 0x90),
                                         (ENGINE *)0x0), iVar1 < 1 ||
              ((iVar1 = EVP_DigestUpdate(ctx,param_3,param_4), iVar1 < 1 ||
               (iVar1 = EVP_DigestUpdate(ctx,auStack_68,local_6c), iVar1 < 1)))))) ||
         (iVar1 = EVP_DigestFinal_ex(ctx,param_2,&local_6c), iVar1 < 1)) goto LAB_0002b73c;
      param_2 = param_2 + local_6c;
      iVar5 = iVar5 + local_6c;
      ppuVar3 = ppuVar4;
    } while (ppuVar4 != (undefined **)&DAT_0006d960);
    EVP_MD_CTX_free(ctx);
    OPENSSL_cleanse(auStack_68,0x40);
    uVar2 = 1;
    *param_5 = iVar5;
  }
  return uVar2;
}
