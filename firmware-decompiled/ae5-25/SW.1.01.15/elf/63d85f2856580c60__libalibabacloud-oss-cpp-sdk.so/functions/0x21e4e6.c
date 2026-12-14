// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021ea84，返回处理结果。
// 名称：FUN_0021e4e6
// 地址：0x21e4e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0021e4e6(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0021ea84(param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)FUN_0021ea84(param_2);
  return iVar2 != *piVar1;
}
