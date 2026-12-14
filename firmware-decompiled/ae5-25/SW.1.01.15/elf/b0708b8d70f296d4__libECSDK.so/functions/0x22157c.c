// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ENGINE_finish、CRYPTO_free_ex_data、OPENSSL_cleanse、CRYPTO_free，根据条件分支处理，读写参数对象字段。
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
