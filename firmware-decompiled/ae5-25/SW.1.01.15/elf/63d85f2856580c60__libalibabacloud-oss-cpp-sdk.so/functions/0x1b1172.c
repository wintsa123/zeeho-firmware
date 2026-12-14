// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af910、FUN_001b12d8、FUN_001b130a、FUN_001b1158，返回处理结果。
// 名称：FUN_001b1172
// 地址：0x1b1172
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1172(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = FUN_001af910(param_2);
  FUN_001b12d8(auStack_10,param_3,uVar1,param_3);
  FUN_001b130a(param_1,auStack_10);
  FUN_001b1158(auStack_10);
  return param_1;
}
