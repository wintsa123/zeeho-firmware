// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls_free，根据条件分支处理，读写参数对象字段。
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
