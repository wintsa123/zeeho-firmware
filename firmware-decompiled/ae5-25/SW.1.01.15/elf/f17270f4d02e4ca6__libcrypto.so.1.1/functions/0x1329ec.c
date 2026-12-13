// 功能：功能未能确认；可见对 CRYPTO_THREAD_write_lock 的调用。
// 名称：FUN_001329ec
// 地址：0x1329ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001329ec(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return 1;
  }
  uVar1 = CRYPTO_THREAD_write_lock();
  return uVar1;
}
