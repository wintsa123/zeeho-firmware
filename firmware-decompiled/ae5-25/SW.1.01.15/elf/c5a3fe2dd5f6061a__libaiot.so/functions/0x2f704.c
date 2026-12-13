// 功能：功能未能确认；可见对 mbedtls_mpi_grow、mbedtls_calloc 的调用。
// 名称：mbedtls_mpi_shrink
// 地址：0x2f704
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_mpi_shrink(int param_1,uint param_2)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar3;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 4) <= param_2) {
    uVar1 = mbedtls_mpi_grow();
    return uVar1;
  }
  do {
    uVar3 = uVar2;
    uVar2 = uVar3 - 1;
    if (uVar2 == 0) break;
  } while (*(int *)(*(int *)(param_1 + 8) + uVar2 * 4) == 0);
  if (param_2 < uVar3) {
    param_2 = uVar3;
  }
  __dest = mbedtls_calloc(param_2,4);
  if (__dest == (void *)0x0) {
    uVar1 = 0xfffffff0;
  }
  else {
    if (*(void **)(param_1 + 8) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 8),param_2 << 2);
      mbedtls_platform_zeroize(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
      mbedtls_free(*(void **)(param_1 + 8));
    }
    uVar1 = 0;
    *(uint *)(param_1 + 4) = param_2;
    *(void **)(param_1 + 8) = __dest;
  }
  return uVar1;
}
