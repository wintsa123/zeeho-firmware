// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019b92a、FUN_0019b948，返回处理结果。
// 名称：FUN_0019b174
// 地址：0x19b174
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019b174(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0019b92a(param_2,1);
  FUN_0019b948(param_1,param_2,uVar1);
  return param_1;
}
