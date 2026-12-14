// 功能：实现 mbedtls_mpi_grow：处理相关业务逻辑；调用 mbedtls_calloc、memcpy、mbedtls_platform_zeroize、mbedtls_free，操作全局量 LAB_0002f6c6，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_mpi_grow
// 地址：0x2f6b8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_mpi_grow(int param_1,uint param_2)

{
  undefined4 uVar1;
  void *__dest;

  if (param_2 < 0x2711) {
    if (*(uint *)(param_1 + 4) < param_2) {
      __dest = mbedtls_calloc(param_2,4);
      if (__dest == (void *)0x0) goto LAB_0002f6c6;
      if (*(void **)(param_1 + 8) != (void *)0x0) {
        memcpy(__dest,*(void **)(param_1 + 8),*(int *)(param_1 + 4) << 2);
        mbedtls_platform_zeroize(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
        mbedtls_free(*(void **)(param_1 + 8));
      }
      *(uint *)(param_1 + 4) = param_2;
      *(void **)(param_1 + 8) = __dest;
    }
    uVar1 = 0;
  }
  else {
LAB_0002f6c6:
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}
