// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ca2d6，返回处理结果。
// 名称：FUN_001ca25c
// 地址：0x1ca25c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001ca25c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_001ca2d6(param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)FUN_001ca2d6(param_2);
  return iVar2 - *piVar1 >> 5;
}
