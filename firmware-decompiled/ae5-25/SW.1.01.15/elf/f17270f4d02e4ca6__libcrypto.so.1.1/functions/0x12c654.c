// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_new、EVP_PKEY_decrypt_init、EVP_PKEY_CTX_ctrl、EVP_PKEY_decrypt、CRYPTO_malloc，使用字符串 "crypto/pkcs7/pk7_doit.c"，并访问全局量 LAB_0012c710，根据条件分支处理。
// 名称：FUN_0012c654
// 地址：0x12c654
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0012c654(undefined4 *param_1,size_t *param_2,void *param_3,EVP_PKEY *param_4)

{
  EVP_PKEY_CTX *ctx;
  int iVar1;
  uchar *out;
  int line;
  size_t local_2c [2];

  ctx = EVP_PKEY_CTX_new(param_4,(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) {
    return 0xffffffff;
  }
  iVar1 = EVP_PKEY_decrypt_init(ctx);
  if (0 < iVar1) {
    iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x200,4,0,param_3);
    if (iVar1 < 1) {
      line = 0x9d;
      iVar1 = 0x98;
    }
    else {
      iVar1 = EVP_PKEY_decrypt(ctx,(uchar *)0x0,local_2c,
                               (uchar *)(*(size_t **)((int)param_3 + 0xc))[2],
                               **(size_t **)((int)param_3 + 0xc));
      if (iVar1 < 1) goto LAB_0012c710;
      out = CRYPTO_malloc(local_2c[0],"crypto/pkcs7/pk7_doit.c",0xa5);
      if (out != (uchar *)0x0) {
        iVar1 = EVP_PKEY_decrypt(ctx,out,local_2c,(uchar *)(*(size_t **)((int)param_3 + 0xc))[2],
                                 **(size_t **)((int)param_3 + 0xc));
        if (iVar1 < 1) {
          ERR_put_error(0x21,0x85,6,"crypto/pkcs7/pk7_doit.c",0xaf);
          EVP_PKEY_CTX_free(ctx);
          CRYPTO_free(out);
          return 0;
        }
        CRYPTO_clear_free(*param_1,*param_2,"crypto/pkcs7/pk7_doit.c",0xb5);
        *param_1 = out;
        *param_2 = local_2c[0];
        EVP_PKEY_CTX_free(ctx);
        return 1;
      }
      iVar1 = 0x41;
      line = 0xa8;
    }
    ERR_put_error(0x21,0x85,iVar1,"crypto/pkcs7/pk7_doit.c",line);
  }
LAB_0012c710:
  EVP_PKEY_CTX_free(ctx);
  return 0xffffffff;
}
