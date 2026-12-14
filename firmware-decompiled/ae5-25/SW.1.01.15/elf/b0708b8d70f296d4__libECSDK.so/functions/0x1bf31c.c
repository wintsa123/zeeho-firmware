// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_pop_free、CRYPTO_free，操作全局量 DAT_001bf1c9，读写参数对象字段。
// 名称：FUN_001bf31c
// 地址：0x1bf31c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001bf31c(void *param_1)

{
  sk_pop_free(*(_STACK **)((int)param_1 + 4),(func *)&DAT_001bf1c9);
  CRYPTO_free(param_1);
  return;
}
