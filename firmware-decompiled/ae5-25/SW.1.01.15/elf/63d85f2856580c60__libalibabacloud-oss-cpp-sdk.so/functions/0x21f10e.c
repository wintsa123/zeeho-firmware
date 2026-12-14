// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f792，返回处理结果。
// 名称：FUN_0021f10e
// 地址：0x21f10e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0021f10e(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0021f792(param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)FUN_0021f792(param_2);
  return iVar2 == *piVar1;
}
