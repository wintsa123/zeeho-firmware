// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY2PKCS8、ERR_put_error、PEM_write_bio_PKCS8_PRIV_KEY_INFO、i2d_PKCS8_PRIV_KEY_INFO_bio、PKCS8_PRIV_KEY_INFO_free，使用字符串 "crypto/pem/pem_pk8.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00127c44
// 地址：0x127c44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00127c44(BIO *param_1,EVP_PKEY *param_2,int param_3,int param_4,EVP_CIPHER *param_5,
                char *param_6,int param_7,code *param_8,void *param_9)

{
  PKCS8_PRIV_KEY_INFO *p8inf;
  X509_SIG *p8;
  int iVar1;
  size_t len;
  char acStack_428 [1028];

  p8inf = EVP_PKEY2PKCS8(param_2);
  if (p8inf == (PKCS8_PRIV_KEY_INFO *)0x0) {
    ERR_put_error(9,0x7e,0x73,"crypto/pem/pem_pk8.c",0x49);
  }
  else {
    if (param_4 == -1 && param_5 == (EVP_CIPHER *)0x0) {
      if (param_3 == 0) {
        iVar1 = PEM_write_bio_PKCS8_PRIV_KEY_INFO(param_1,p8inf);
      }
      else {
        iVar1 = i2d_PKCS8_PRIV_KEY_INFO_bio(param_1,p8inf);
      }
      PKCS8_PRIV_KEY_INFO_free(p8inf);
      return iVar1;
    }
    if (param_6 == (char *)0x0) {
      if (param_8 == (code *)0x0) {
        len = PEM_def_callback(acStack_428,0x400,1,param_9);
      }
      else {
        len = (*param_8)(acStack_428,0x400,1,param_9);
      }
      if ((int)len < 1) {
        ERR_put_error(9,0x7e,0x6f,"crypto/pem/pem_pk8.c",0x53);
        PKCS8_PRIV_KEY_INFO_free(p8inf);
        return 0;
      }
      p8 = PKCS8_encrypt(param_4,param_5,acStack_428,len,(uchar *)0x0,0,0,p8inf);
      OPENSSL_cleanse(acStack_428,len);
    }
    else {
      p8 = PKCS8_encrypt(param_4,param_5,param_6,param_7,(uchar *)0x0,0,0,p8inf);
    }
    PKCS8_PRIV_KEY_INFO_free(p8inf);
    if (p8 != (X509_SIG *)0x0) {
      if (param_3 == 0) {
        iVar1 = PEM_write_bio_PKCS8(param_1,p8);
      }
      else {
        iVar1 = i2d_PKCS8_bio(param_1,p8);
      }
      X509_SIG_free(p8);
      return iVar1;
    }
  }
  return 0;
}
