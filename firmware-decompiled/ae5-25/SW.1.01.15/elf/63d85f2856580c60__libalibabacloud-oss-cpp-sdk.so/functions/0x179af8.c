// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017a47c、FUN_0017a494，返回处理结果。
// 名称：FUN_00179af8
// 地址：0x179af8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00179af8(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0017a47c(param_1);
  uVar1 = FUN_0017a494(uVar1);
  return uVar1;
}
