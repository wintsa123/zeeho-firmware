// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000717dc、FUN_0003d1ec、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000425f6
// 地址：0x425f6
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000425f6(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && (*(int *)(*param_1 + 0x10) != 0)) {
      (**(code **)(*param_1 + 0x10))(param_1);
    }
    if (param_1[2] != 0) {
      FUN_000717dc(param_1[2]);
    }
    if (param_1[3] != 0) {
      FUN_000717dc(param_1[3]);
    }
    if (param_1[1] != 0) {
      FUN_0003d1ec(param_1[1]);
    }
    FUN_0002a054(param_1);
  }
  return;
}
