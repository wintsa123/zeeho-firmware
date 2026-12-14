// 功能：实现 mbedtls_ssl_config_free：清理、释放相关资源或注销对象；调用 mbedtls_platform_zeroize、mbedtls_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_ssl_config_free
// 地址：0x27ac0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_config_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  void *pvVar1;

  if (*(int *)(param_1 + 0x58) != 0) {
    mbedtls_platform_zeroize(*(int *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
    mbedtls_free(*(void **)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    param_3 = extraout_r2;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    mbedtls_platform_zeroize(*(int *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
    mbedtls_free(*(void **)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    param_3 = extraout_r2_00;
  }
  __ptr = *(void **)(param_1 + 0x48);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 8);
    mbedtls_free(__ptr);
    __ptr = pvVar1;
    param_3 = extraout_r2_01;
  }
  mbedtls_platform_zeroize(param_1,0x7c,param_3,param_4);
  return;
}
