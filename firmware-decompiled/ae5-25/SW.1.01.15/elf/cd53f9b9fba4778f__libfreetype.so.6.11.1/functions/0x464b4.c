// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_RoundFix、FUN_00046458，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000464b4
// 地址：0x464b4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000464b4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int local_18;
  int local_14;

  local_18 = FT_RoundFix(*param_3);
  local_18 = local_18 >> 0x10;
  local_14 = FT_RoundFix(param_3[1]);
  local_14 = local_14 >> 0x10;
  if (*(int *)(param_1 + 4) == 0) {
    FUN_00046458(param_1,param_2,1,&local_18);
  }
  return;
}
