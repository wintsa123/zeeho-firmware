// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_free、FUN_000202dc、free，包含循环遍历。
// 名称：FUN_00031c7a
// 地址：0x31c7a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00031c7a(undefined4 *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    pvVar1 = (void *)*param_1;
    EVP_PKEY_free((EVP_PKEY *)param_1[1]);
    EVP_PKEY_free((EVP_PKEY *)param_1[2]);
    FUN_000202dc(param_1[3]);
    FUN_000202dc(param_1[4]);
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
