// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RAND_set_rand_method、FUN_00133988、CRYPTO_THREAD_lock_free，操作全局量 DAT_001de1d4、DAT_001de1e8，根据条件分支处理。
// 名称：FUN_00133610
// 地址：0x133610
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00133610(void)

{
  DAT_001de1d4 = 1;
  if ((DAT_001de1e8 != 0) && (*(code **)(DAT_001de1e8 + 8) != (code *)0x0)) {
    (**(code **)(DAT_001de1e8 + 8))();
  }
  RAND_set_rand_method((RAND_METHOD *)0x0);
  FUN_00133988();
  CRYPTO_THREAD_lock_free(DAT_001de1c8);
  DAT_001de1c8 = 0;
  CRYPTO_THREAD_lock_free(DAT_001de1cc);
  DAT_001de1cc = 0;
  CRYPTO_THREAD_lock_free(DAT_001de1d0);
  DAT_001de1d0 = 0;
  return;
}
