// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_key_length、EVP_PKEY_derive、OPENSSL_cleanse、EVP_CipherInit_ex、EVP_CipherUpdate，使用字符串 "crypto/cms/cms_kari.c"，并访问全局量 LAB_0009d05a，根据条件分支处理。
// 名称：FUN_0009cfec
// 地址：0x9cfec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0009cfec(undefined4 *param_1,int *param_2,uchar *param_3,int param_4,undefined4 *param_5,
            undefined4 *param_6,int param_7)

{
  int iVar1;
  uchar *out;
  undefined4 uVar2;
  size_t local_70;
  int local_6c;
  uchar auStack_68 [68];

  local_70 = EVP_CIPHER_CTX_key_length((EVP_CIPHER_CTX *)*param_6);
  if (0x40 < local_70) {
    return 0;
  }
  iVar1 = EVP_PKEY_derive((EVP_PKEY_CTX *)*param_5,auStack_68,&local_70);
  if (iVar1 < 1) {
    OPENSSL_cleanse(auStack_68,local_70);
    out = (uchar *)0x0;
  }
  else {
    iVar1 = EVP_CipherInit_ex((EVP_CIPHER_CTX *)*param_6,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_68,
                              (uchar *)0x0,param_7);
    out = (uchar *)0x0;
    if (iVar1 != 0) {
      iVar1 = EVP_CipherUpdate((EVP_CIPHER_CTX *)*param_6,(uchar *)0x0,&local_6c,param_3,param_4);
      out = (uchar *)0x0;
      if (((iVar1 != 0) &&
          (out = CRYPTO_malloc(local_6c,"crypto/cms/cms_kari.c",0xd0), out != (uchar *)0x0)) &&
         (iVar1 = EVP_CipherUpdate((EVP_CIPHER_CTX *)*param_6,out,&local_6c,param_3,param_4),
         iVar1 != 0)) {
        *param_1 = out;
        uVar2 = 1;
        *param_2 = local_6c;
        OPENSSL_cleanse(auStack_68,local_70);
        goto LAB_0009d05a;
      }
    }
    OPENSSL_cleanse(auStack_68,local_70);
  }
  uVar2 = 0;
  CRYPTO_free(out);
LAB_0009d05a:
  EVP_CIPHER_CTX_reset(*param_6);
  EVP_PKEY_CTX_free((EVP_PKEY_CTX *)*param_5);
  *param_5 = 0;
  return uVar2;
}
