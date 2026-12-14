// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b43ac、FUN_001ae438，返回处理结果。
// 名称：FUN_001b43c2
// 地址：0x1b43c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b43c2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001b43ac(param_3);
  FUN_001ae438(param_1,uVar1);
  return param_1;
}
