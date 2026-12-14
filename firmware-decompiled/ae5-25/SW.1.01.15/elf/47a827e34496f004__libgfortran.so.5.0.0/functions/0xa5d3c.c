// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab200，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a5d3c
// 地址：0xa5d3c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a5d3c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_2 + 0x1c) != 0) {
    FUN_000ab200(param_1,*(undefined4 *)(param_2 + 0x20),*(int *)(param_2 + 0x1c) << 2,param_3,
                 param_4);
  }
  FUN_000ab200(param_1,*(undefined4 *)(param_2 + 0x28),*(int *)(param_2 + 0x24) << 2,param_3,param_4
              );
  return;
}
