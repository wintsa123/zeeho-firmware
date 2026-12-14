// 功能：实现 RAND_DRBG_free：清理、释放相关资源或注销对象；调用 CRYPTO_THREAD_lock_free、CRYPTO_free_ex_data、CRYPTO_clear_free、CRYPTO_secure_clear_free，使用字符串 "crypto/rand/drbg_lib.c"，根据条件分支处理，读写参数对象字段。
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
