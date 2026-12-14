// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a856c、FUN_001a85b2、FUN_001a80f8，返回处理结果。
// 名称：FUN_001a5f4c
// 地址：0x1a5f4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a5f4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_10 [8];

  FUN_001a856c(auStack_10,param_2,param_3);
  FUN_001a85b2(param_1,auStack_10);
  FUN_001a80f8(auStack_10);
  return param_1;
}
