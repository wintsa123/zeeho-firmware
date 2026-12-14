// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bde40，返回处理结果。
// 名称：FUN_001be836
// 地址：0x1be836
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001be836(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = FUN_001bde40(param_1);
  return param_2 < uVar1;
}
