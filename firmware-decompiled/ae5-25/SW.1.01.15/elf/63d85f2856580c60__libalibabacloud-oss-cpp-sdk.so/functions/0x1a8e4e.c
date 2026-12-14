// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a926c、FUN_001a8d34、FUN_001a9282、FUN_001a81da，返回处理结果。
// 名称：FUN_001a8e4e
// 地址：0x1a8e4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a8e4e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = FUN_001a926c(param_2);
  FUN_001a8d34(auStack_10,uVar1);
  FUN_001a9282(auStack_10,param_1);
  FUN_001a81da(auStack_10);
  return param_1;
}
