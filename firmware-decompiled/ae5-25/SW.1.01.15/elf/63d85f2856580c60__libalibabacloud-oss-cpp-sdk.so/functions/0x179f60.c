// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017a594、FUN_0017a5ac，返回处理结果。
// 名称：FUN_00179f60
// 地址：0x179f60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00179f60(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0017a594(param_1);
  uVar1 = FUN_0017a5ac(uVar1);
  return uVar1;
}
