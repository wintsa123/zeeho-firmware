// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、CMAC_Init、strcmp、EVP_get_cipherbyname、string_to_hex，使用字符串 "cipher"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001f39bc
// 地址：0x1f39bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001f39bc(int param_1,char *param_2,char *param_3)

{
  size_t keylen;
  int iVar1;
  uchar *key;
  EVP_CIPHER *cipher;
  uint uVar2;
  size_t local_1c [2];

  if (param_3 == (char *)0x0) {
    return 0;
  }
  if ((((*param_2 == 'k') && (param_2[1] == 'e')) && (param_2[2] == 'y')) && (param_2[3] == '\0')) {
    keylen = strlen(param_3);
    iVar1 = CMAC_Init(*(CMAC_CTX **)(param_1 + 0x14),param_3,keylen,(EVP_CIPHER *)0x0,(ENGINE *)0x0)
    ;
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  else {
    iVar1 = strcmp(param_2,"cipher");
    if (iVar1 == 0) {
      cipher = EVP_get_cipherbyname(param_3);
      if (cipher == (EVP_CIPHER *)0x0) {
        return 0;
      }
      iVar1 = CMAC_Init(*(CMAC_CTX **)(param_1 + 0x14),(void *)0x0,0,cipher,
                        *(ENGINE **)(param_1 + 4));
      uVar2 = (uint)(iVar1 != 0);
    }
    else {
      iVar1 = strcmp(param_2,"hexkey");
      if (iVar1 == 0) {
        key = string_to_hex(param_3,(long *)local_1c);
        uVar2 = 0;
        if (key != (uchar *)0x0) {
          uVar2 = 0;
          if (-1 < (int)local_1c[0]) {
            iVar1 = CMAC_Init(*(CMAC_CTX **)(param_1 + 0x14),key,local_1c[0],(EVP_CIPHER *)0x0,
                              (ENGINE *)0x0);
            uVar2 = 0;
            if (iVar1 != 0) {
              uVar2 = 1;
            }
          }
          CRYPTO_free(key);
          return uVar2;
        }
      }
      else {
        uVar2 = 0xfffffffe;
      }
    }
  }
  return uVar2;
}
