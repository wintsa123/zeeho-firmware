// 功能：功能未能确认；可见对 RAND_set_rand_method、CRYPTO_THREAD_lock_free 的调用。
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
