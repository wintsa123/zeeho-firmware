// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41deca34
// 地址：0x41deca34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41deca34(int param_1)

{
  free(*(void **)(param_1 + 8));
  free(*(void **)(param_1 + 0xc));
  if (*(char *)(param_1 + 0x4b) == '\0') {
    return;
  }
  free(*(void **)(param_1 + 4));
  return;
}
