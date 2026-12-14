// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b3984、FUN_001b1172，读写参数对象字段，返回处理结果。
// 名称：FUN_001b334c
// 地址：0x1b334c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b334c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001b3984(param_2 + 0x18);
  FUN_001b1172(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
