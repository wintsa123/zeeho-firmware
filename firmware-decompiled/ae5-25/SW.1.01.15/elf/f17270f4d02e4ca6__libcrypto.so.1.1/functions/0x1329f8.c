// 功能：功能未能确认；可见对 CRYPTO_THREAD_unlock 的调用。
// 名称：FUN_001329f8
// 地址：0x1329f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001329f8(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return 1;
  }
  uVar1 = CRYPTO_THREAD_unlock();
  return uVar1;
}
