// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_DIR_read、OPENSSL_DIR_end、strlen、strcasecmp、CRYPTO_zalloc，使用字符串 ".conf"，并访问全局量 LAB_000a1158，根据条件分支处理。
// 名称：FUN_000a1114
// 地址：0xa1114
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * FUN_000a1114(char *param_1,undefined4 *param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  char *filename;
  BIO *pBVar4;

  do {
    __s = (char *)OPENSSL_DIR_read(param_2,param_1);
    while( true ) {
      if (__s == (char *)0x0) {
        OPENSSL_DIR_end(param_2);
        *param_2 = 0;
        return (BIO *)0x0;
      }
      sVar1 = strlen(__s);
      if (5 < sVar1) break;
      if (sVar1 == 5) goto LAB_000a1158;
      __s = (char *)OPENSSL_DIR_read(param_2,param_1);
    }
    iVar2 = strcasecmp(__s + (sVar1 - 5),".conf");
    if (iVar2 == 0) goto LAB_000a1168;
LAB_000a1158:
    iVar2 = strcasecmp(__s + (sVar1 - 4),".cnf");
    if (iVar2 == 0) {
LAB_000a1168:
      sVar3 = strlen(param_1);
      iVar2 = sVar1 + 2 + sVar3;
      filename = (char *)CRYPTO_zalloc(iVar2,"crypto/conf/conf_def.c",0x2cb);
      if (filename == (char *)0x0) {
        ERR_put_error(0xe,0x6b,0x41,"crypto/conf/conf_def.c",0x2cd);
        OPENSSL_DIR_end(param_2);
        *param_2 = 0;
        return (BIO *)0x0;
      }
      if (*filename == '\0') {
        OPENSSL_strlcpy(filename,param_1,iVar2);
        OPENSSL_strlcat(filename,&DAT_0017fe6c,iVar2);
      }
      OPENSSL_strlcat(filename,__s,iVar2);
      pBVar4 = BIO_new_file(filename,"r");
      CRYPTO_free(filename);
      if (pBVar4 != (BIO *)0x0) {
        return pBVar4;
      }
    }
  } while( true );
}
