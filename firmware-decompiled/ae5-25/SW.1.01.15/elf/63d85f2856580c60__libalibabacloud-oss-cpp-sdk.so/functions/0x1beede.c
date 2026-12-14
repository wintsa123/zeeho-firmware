// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be85c，返回处理结果。
// 名称：FUN_001beede
// 地址：0x1beede
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001beede(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_001be85c(param_1,param_2,param_3);
  return iVar1 != 0;
}
