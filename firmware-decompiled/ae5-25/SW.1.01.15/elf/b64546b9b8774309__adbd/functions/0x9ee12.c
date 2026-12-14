// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b9e6、FUN_0002dd6e、FUN_000a207a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009ee12
// 地址：0x9ee12
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0009ee12(int param_1)

{
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0008b9e6(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_0002dd6e(*(undefined4 *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  FUN_000a207a(param_1);
  return;
}
