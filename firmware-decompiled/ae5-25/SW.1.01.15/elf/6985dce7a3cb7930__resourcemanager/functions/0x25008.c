// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000246ba、FUN_0002304c、FUN_000246ea、FUN_00022d64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00025008
// 地址：0x25008
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00025008(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_000246ba(param_1,param_4);
  local_18 = *(undefined4 *)(param_2 + 4);
  local_14 = *(int *)(param_2 + 8);
  if (local_14 != 0) {
    FUN_0002304c();
  }
  FUN_000246ea(param_1,&local_18);
  FUN_00022d64(&local_14);
  return param_1;
}
