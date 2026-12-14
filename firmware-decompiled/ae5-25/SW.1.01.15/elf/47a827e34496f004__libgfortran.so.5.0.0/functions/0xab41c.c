// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab200，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ab41c
// 地址：0xab41c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab41c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = param_2[1] + 7U & 0xfffffff8;
  FUN_000ab200(param_1,uVar1 + *param_2,(param_2[2] + param_2[1]) - uVar1,param_3,param_4);
  param_2[2] = 0;
  if (param_2[1] == 0) {
    *param_2 = 0;
  }
  return 1;
}
