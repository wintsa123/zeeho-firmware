// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ce85c，返回处理结果。
// 名称：FUN_001ce67c
// 地址：0x1ce67c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001ce67c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_001ce85c(param_1);
  iVar2 = FUN_001ce85c(param_2);
  return iVar1 == iVar2;
}
