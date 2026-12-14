// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ba6bc、FUN_001ba718，返回处理结果。
// 名称：FUN_001ba778
// 地址：0x1ba778
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ba778(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_001ba6bc(param_1,param_2,param_3,0);
  uVar1 = FUN_001ba718(param_1,param_4);
  return uVar1;
}
