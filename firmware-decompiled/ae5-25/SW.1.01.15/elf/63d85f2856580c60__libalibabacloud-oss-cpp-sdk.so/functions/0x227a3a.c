// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00227a04、FUN_00227a60，返回处理结果。
// 名称：FUN_00227a3a
// 地址：0x227a3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00227a3a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00227a04(param_2);
  FUN_00227a60(param_1,uVar1);
  return param_1;
}
