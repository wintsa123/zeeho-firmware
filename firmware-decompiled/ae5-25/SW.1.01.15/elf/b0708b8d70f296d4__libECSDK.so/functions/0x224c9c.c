// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、sk_pop_free，根据条件分支处理。
// 名称：FUN_00224c9c
// 地址：0x224c9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00224c9c(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    CRYPTO_free((void *)*param_1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    CRYPTO_free((void *)param_1[1]);
  }
  if ((_STACK *)param_1[2] != (_STACK *)0x0) {
    sk_pop_free((_STACK *)param_1[2],FUN_00224c7c + 1);
  }
  CRYPTO_free(param_1);
  return;
}
