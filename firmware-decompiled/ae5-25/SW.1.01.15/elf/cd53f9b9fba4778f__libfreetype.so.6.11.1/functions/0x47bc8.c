// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_00047bc8
// 地址：0x47bc8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00047bc8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  param_1[8] = param_1[4];
  iVar3 = (param_1[4] + param_1[2]) / 2;
  iVar1 = (param_1[2] + *param_1) / 2;
  param_1[6] = iVar3;
  iVar4 = (param_1[1] + param_1[3]) / 2;
  iVar2 = (param_1[3] + param_1[5]) / 2;
  param_1[9] = param_1[5];
  param_1[3] = iVar4;
  param_1[2] = iVar1;
  param_1[5] = (iVar2 + iVar4) / 2;
  param_1[4] = (iVar3 + iVar1) / 2;
  param_1[7] = iVar2;
  return;
}
