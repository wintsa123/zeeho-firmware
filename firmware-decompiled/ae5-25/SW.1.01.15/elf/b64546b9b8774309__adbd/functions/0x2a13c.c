// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a13c
// 地址：0x2a13c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002a13c(int param_1)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  if (*(int *)(param_1 + 0x18) < 1) {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0002a13c(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_0002a054(param_1);
  }
  return;
}
