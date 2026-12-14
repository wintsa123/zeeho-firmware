// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019306e，返回处理结果。
// 名称：FUN_001d6c7c
// 地址：0x1d6c7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001d6c7c(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;

  lVar1 = FUN_0019306e(param_1);
  lVar2 = FUN_0019306e(param_2);
  return lVar1 != lVar2;
}
