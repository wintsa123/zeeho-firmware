// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001fe46c、FUN_001fe482，返回处理结果。
// 名称：FUN_001fe3bc
// 地址：0x1fe3bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001fe3bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = FUN_001fe46c(param_1);
  uVar2 = FUN_001fe46c(param_2);
  uVar3 = FUN_001fe46c(param_3);
  uVar1 = FUN_001fe482(uVar1,uVar2,uVar3,param_4);
  return uVar1;
}
