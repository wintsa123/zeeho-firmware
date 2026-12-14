// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_001b90d0
// 地址：0x1b90d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b90d0(int param_1)

{
  char cVar1;

  while ((*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0x6c) &&
         ((((cVar1 = **(char **)(param_1 + 0x70), cVar1 == ' ' || (cVar1 == '\t')) ||
           (cVar1 == '\r')) || (cVar1 == '\n'))))) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  }
  return;
}
