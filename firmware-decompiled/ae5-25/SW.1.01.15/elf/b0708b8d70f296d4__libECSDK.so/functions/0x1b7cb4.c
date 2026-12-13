// 功能：功能未能确认；可见对 CRYPTO_THREADID_current、CRYPTO_THREADID_cpy 的调用。
// 名称：ERR_remove_thread_state
// 地址：0x1b7cb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_remove_thread_state(CRYPTO_THREADID *tid)

{
  CRYPTO_THREADID aCStack_1a0 [50];

  if (tid == (CRYPTO_THREADID *)0x0) {
    CRYPTO_THREADID_current(aCStack_1a0);
  }
  else {
    CRYPTO_THREADID_cpy(aCStack_1a0,tid);
  }
  if (DAT_00371218 != (undefined **)0x0) {
    (*(code *)DAT_00371218[9])(aCStack_1a0);
    return;
  }
  CRYPTO_lock(9,1,"err.c",0x129);
  if (DAT_00371218 == (undefined **)0x0) {
    DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
  }
  CRYPTO_lock(10,1,"err.c",300);
  (*(code *)DAT_00371218[9])(aCStack_1a0);
  return;
}
