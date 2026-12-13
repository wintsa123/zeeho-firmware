// 功能：功能未能确认；可见对 mbedtls_free 的调用。
// 名称：FUN_0002642c
// 地址：0x2642c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0002642c(undefined4 *param_1)

{
  undefined4 *puVar1;

  while (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[3];
    mbedtls_free((void *)*param_1);
    mbedtls_free(param_1);
    param_1 = puVar1;
  }
  return;
}
