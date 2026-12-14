// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00217184
// 地址：0x217184
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00217184(int *param_1)

{
  if ((param_1[7] << 0x1f < 0) && (CRYPTO_free((void *)param_1[1]), *param_1 == 3)) {
    CRYPTO_free((void *)param_1[4]);
    CRYPTO_free((void *)param_1[5]);
    CRYPTO_free((void *)param_1[6]);
  }
  CRYPTO_free(param_1);
  return;
}
