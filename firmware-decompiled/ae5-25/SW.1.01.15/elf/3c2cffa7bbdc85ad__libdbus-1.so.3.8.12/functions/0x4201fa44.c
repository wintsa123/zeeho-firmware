// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f964，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4201fa44
// 地址：0x4201fa44
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201fa44(int param_1)

{
  FUN_4201f964();
  if (*(char *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8)) == ')') {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 1;
    return;
  }
  return;
}
