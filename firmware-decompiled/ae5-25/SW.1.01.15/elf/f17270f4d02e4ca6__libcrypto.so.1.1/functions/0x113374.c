// 功能：实现 OPENSSL_cleanup：清理、释放相关资源或注销对象；调用 CRYPTO_THREAD_get_local、CRYPTO_THREAD_set_local、FUN_000774a8、FUN_000ffd5c、FUN_00132e0c，操作全局量 DAT_001de0dc、DAT_001de0e4，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_cleanup
// 地址：0x113374
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_cleanup(void)

{
  undefined4 *ptr;
  int *ptr_00;
  undefined4 *puVar1;
  undefined4 local_14;

  if (DAT_001de0dc == 0) {
    return;
  }
  if (DAT_001de0e4 != 0) {
    return;
  }
  DAT_001de0e4 = 1;
  ptr_00 = (int *)CRYPTO_THREAD_get_local(&DAT_001dc0b0);
  CRYPTO_THREAD_set_local(&DAT_001dc0b0,0);
  ptr = DAT_001de0e8;
  if (ptr_00 != (int *)0x0) {
    if (*ptr_00 != 0) {
      FUN_000774a8();
    }
    if (ptr_00[1] != 0) {
      FUN_000ffd5c();
    }
    if (ptr_00[2] != 0) {
      FUN_00132e0c();
    }
    CRYPTO_free(ptr_00);
    ptr = DAT_001de0e8;
  }
  while (ptr != (undefined4 *)0x0) {
    (*(code *)*ptr)();
    puVar1 = (undefined4 *)ptr[1];
    CRYPTO_free(ptr);
    ptr = puVar1;
  }
  DAT_001de0e8 = (undefined4 *)0x0;
  CRYPTO_THREAD_lock_free(DAT_001de0d8);
  DAT_001de0d8 = 0;
  if (DAT_001de09c != 0) {
    FUN_000a0c54();
  }
  if (DAT_001de0b4 != 0) {
    FUN_00076f78();
  }
  if (DAT_001de0d0 != 0) {
    err_free_strings_int();
  }
  local_14 = DAT_001dc0b0;
  DAT_001dc0b0 = 0xffffffff;
  CRYPTO_THREAD_cleanup_local(&local_14);
  FUN_00133610();
  FUN_00132de0();
  FUN_000a2c90();
  FUN_000fda50();
  thunk_FUN_00150c60();
  FUN_00111198();
  FUN_0007d9e4();
  FUN_0010d798();
  FUN_001213b8();
  FUN_000ff86c();
  CRYPTO_secure_malloc_done();
  DAT_001de0dc = 0;
  return;
}
