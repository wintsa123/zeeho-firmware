// 功能：实现 CRYPTO_secure_clear_free：清理、释放相关资源或注销对象；调用 CRYPTO_secure_allocated、OPENSSL_cleanse、CRYPTO_free、CRYPTO_THREAD_write_lock、FUN_00116c60，操作全局量 DAT_001de17c、DAT_001de180，根据条件分支处理。
// 名称：CRYPTO_secure_clear_free
// 地址：0x117820
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_secure_clear_free(void *param_1,size_t param_2)

{
  int iVar1;
  size_t len;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = CRYPTO_secure_allocated();
  if (iVar1 == 0) {
    OPENSSL_cleanse(param_1,param_2);
    CRYPTO_free(param_1);
    return;
  }
  CRYPTO_THREAD_write_lock(DAT_001de17c);
  len = FUN_00116c60(param_1);
  OPENSSL_cleanse(param_1,len);
  DAT_001de180 = DAT_001de180 - len;
  FUN_00116d28(param_1);
  CRYPTO_THREAD_unlock(DAT_001de17c);
  return;
}
