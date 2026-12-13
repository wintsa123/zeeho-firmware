// 功能：功能未能确认；可见对 CRYPTO_THREAD_lock_free、CRYPTO_free_ex_data 的调用。
// 名称：RAND_DRBG_free
// 地址：0x1321dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RAND_DRBG_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[0x38] != 0) {
    (**(code **)(param_1[0x38] + 0xc))();
  }
  CRYPTO_THREAD_lock_free(*param_1);
  CRYPTO_free_ex_data(0xf,param_1,(CRYPTO_EX_DATA *)(param_1 + 0x16));
  if (param_1[2] == 0) {
    CRYPTO_clear_free(param_1,0xf4,"crypto/rand/drbg_lib.c",0x106);
    return;
  }
  CRYPTO_secure_clear_free(param_1,0xf4,"crypto/rand/drbg_lib.c",0x104);
  return;
}
