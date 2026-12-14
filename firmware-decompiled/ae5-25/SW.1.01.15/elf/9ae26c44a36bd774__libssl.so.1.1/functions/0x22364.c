// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、SSL_shutdown、BIO_get_shutdown、BIO_get_init、SSL_free，根据条件分支处理，返回处理结果。
// 名称：FUN_00022364
// 地址：0x22364
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00022364(BIO *param_1)

{
  undefined4 *ptr;
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1 != (BIO *)0x0) {
    ptr = (undefined4 *)BIO_get_data();
    if ((SSL *)*ptr != (SSL *)0x0) {
      SSL_shutdown((SSL *)*ptr);
    }
    iVar1 = BIO_get_shutdown(param_1);
    if (iVar1 != 0) {
      iVar1 = BIO_get_init(param_1);
      if (iVar1 != 0) {
        SSL_free((SSL *)*ptr);
      }
      BIO_clear_flags(param_1,-1);
      BIO_set_init(param_1,0);
    }
    CRYPTO_free(ptr);
    uVar2 = 1;
  }
  return uVar2;
}
