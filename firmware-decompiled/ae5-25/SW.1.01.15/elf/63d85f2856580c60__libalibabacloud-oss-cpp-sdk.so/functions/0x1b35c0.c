// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b3c6c、FUN_001b1086，读写参数对象字段，返回处理结果。
// 名称：FUN_001b35c0
// 地址：0x1b35c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b35c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001b3c6c(param_2 + 0x18);
  FUN_001b1086(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
