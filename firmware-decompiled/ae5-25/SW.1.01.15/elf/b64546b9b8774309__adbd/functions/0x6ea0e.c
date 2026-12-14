// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000400e2、FUN_0003d0f0、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ea0e
// 地址：0x6ea0e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006ea0e(int param_1)

{
  FUN_000400e2(*(undefined4 *)(param_1 + 4));
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0003d0f0(*(undefined4 *)(param_1 + 8),0);
  }
  FUN_0002a054(param_1);
  return;
}
