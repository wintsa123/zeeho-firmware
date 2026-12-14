// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_free、engine_unlocked_finish、CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001cd8ac
// 地址：0x1cd8ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001cd8ac(void *param_1)

{
  sk_free(*(_STACK **)((int)param_1 + 4));
  if (*(int *)((int)param_1 + 8) != 0) {
    engine_unlocked_finish(*(int *)((int)param_1 + 8),0);
  }
  CRYPTO_free(param_1);
  return;
}
