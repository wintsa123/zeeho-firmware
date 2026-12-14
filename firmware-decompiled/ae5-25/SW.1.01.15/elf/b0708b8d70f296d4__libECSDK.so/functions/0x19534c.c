// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019e524、FUN_001949d0，根据条件分支处理，返回处理结果。
// 名称：FUN_0019534c
// 地址：0x19534c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019534c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_0019e524(param_2);
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = FUN_001949d0(param_1,param_2,param_3,param_4);
  return uVar1;
}
