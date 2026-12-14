// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0、FUN_000210e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021130
// 地址：0x21130
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00021130(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x30) != param_2 + 0x38) {
    FUN_0001cfe0();
  }
  FUN_000210e8(param_1,param_2);
  *(int *)(param_2 + 0x30) = param_2 + 0x38;
  *(undefined2 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined2 *)(param_2 + 0x2c) = 3;
  return;
}
