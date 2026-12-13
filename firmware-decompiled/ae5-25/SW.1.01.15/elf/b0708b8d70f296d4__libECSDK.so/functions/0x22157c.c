// 功能：功能未能确认；可见对 ENGINE_finish、CRYPTO_free_ex_data 的调用。
// 名称：FUN_0022157c
// 地址：0x22157c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0022157c(void *param_1)

{
  if (*(ENGINE **)((int)param_1 + 4) != (ENGINE *)0x0) {
    ENGINE_finish(*(ENGINE **)((int)param_1 + 4));
  }
  CRYPTO_free_ex_data(0xd,param_1,(CRYPTO_EX_DATA *)((int)param_1 + 0x10));
  OPENSSL_cleanse(param_1,0x18);
  CRYPTO_free(param_1);
  return;
}
