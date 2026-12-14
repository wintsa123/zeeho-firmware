// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016d8e
// 地址：0x16d8e
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00016d8e(int param_1,char *param_2)

{
  char *pcVar1;

  if (*(int *)(param_1 + 0x2c) != 0) {
    free(*(void **)(param_1 + 0x2c));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0x2c) = pcVar1;
  return;
}
