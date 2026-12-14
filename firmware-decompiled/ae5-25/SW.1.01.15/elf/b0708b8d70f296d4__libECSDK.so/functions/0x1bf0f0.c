// 功能：实现 CRYPTO_mem_leaks_fp：处理相关业务逻辑；调用 CRYPTO_mem_ctrl、BIO_s_file、BIO_new、BIO_ctrl、CRYPTO_mem_leaks，操作全局量 DAT_00372750，根据条件分支处理。
// 名称：CRYPTO_mem_leaks_fp
// 地址：0x1bf0f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_mem_leaks_fp(FILE *param_1)

{
  BIO_METHOD *type;
  BIO *bp;

  if (DAT_00372750 != 0) {
    CRYPTO_mem_ctrl(3);
    type = BIO_s_file();
    bp = BIO_new(type);
    CRYPTO_mem_ctrl(2);
    if (bp != (BIO *)0x0) {
      BIO_ctrl(bp,0x6a,0,param_1);
      CRYPTO_mem_leaks(bp);
      BIO_free(bp);
      return;
    }
  }
  return;
}
