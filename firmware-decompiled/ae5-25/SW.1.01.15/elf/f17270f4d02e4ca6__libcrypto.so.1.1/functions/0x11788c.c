// 功能：功能未能确认；可见对 CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock 的调用。
// 名称：CRYPTO_secure_actual_size
// 地址：0x11788c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_secure_actual_size(undefined4 param_1)

{
  undefined4 uVar1;

  CRYPTO_THREAD_write_lock(DAT_001de17c);
  uVar1 = FUN_00116c60(param_1);
  CRYPTO_THREAD_unlock(DAT_001de17c);
  return uVar1;
}
