// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035f90、FUN_000257dc，根据条件分支处理，返回处理结果。
// 名称：FUN_00026124
// 地址：0x26124
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00026124(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_00035f90(param_2);
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = FUN_000257dc(param_1,param_2,param_3,param_4);
  return uVar1;
}
