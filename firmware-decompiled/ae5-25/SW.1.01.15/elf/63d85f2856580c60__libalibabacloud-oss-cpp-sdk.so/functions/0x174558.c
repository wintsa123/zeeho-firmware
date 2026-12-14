// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001738d4、FUN_00174b06，返回处理结果。
// 名称：FUN_00174558
// 地址：0x174558
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00174558(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001738d4(param_3);
  FUN_00174b06(param_1,param_2,uVar1);
  return param_1;
}
