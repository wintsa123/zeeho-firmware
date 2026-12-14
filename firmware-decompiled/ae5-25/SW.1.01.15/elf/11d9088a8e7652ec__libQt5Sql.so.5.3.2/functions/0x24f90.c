// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f7e、FUN_000247a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024f90
// 地址：0x24f90
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024f90(int param_1,int param_2,int param_3)

{
  FUN_00024f7e();
  *(char *)(param_1 + 0xc) = (char)param_3;
  *(int *)(param_1 + 8) = param_2;
  if (param_3 == 0) {
    FUN_000247a8(param_1,param_2 << 7);
    return;
  }
  FUN_000247a8(param_1,param_2);
  *(int *)(param_1 + 4) = param_2;
  return;
}
