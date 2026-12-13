// 功能：功能未能确认；可见对 mbedtls_free 的调用。
// 名称：FUN_000266b8
// 地址：0x266b8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000266b8(int param_1)

{
  if ((param_1 != 0) && (*(void **)(param_1 + 0x90) != (void *)0x0)) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x94);
    mbedtls_free(*(void **)(param_1 + 0x90));
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}
