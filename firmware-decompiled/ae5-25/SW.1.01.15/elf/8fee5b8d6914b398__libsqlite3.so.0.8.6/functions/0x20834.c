// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000207bc、FUN_000187f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020834
// 地址：0x20834
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020834(int param_1,int param_2,int param_3)

{
  if (param_3 == 1) {
    if (param_2 != 0) {
      FUN_000207bc();
      return;
    }
  }
  else {
    FUN_000187f8();
    if (*(int *)(param_1 + 0x1c) < param_3) {
      *(int *)(param_1 + 0x1c) = param_3;
      *(int *)(param_1 + 0x20) = param_2;
    }
  }
  return;
}
