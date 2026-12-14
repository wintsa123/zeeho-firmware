// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_418b4b30
// 地址：0x418b4b30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b4b30(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_1;
  iVar3 = param_1[1];
  iVar1 = *param_2 - (param_1[2] - iVar4) / 2;
  *param_1 = iVar1;
  iVar2 = param_2[1];
  param_1[2] = iVar1 + (param_1[2] - iVar4);
  iVar2 = iVar2 - (param_1[3] - iVar3) / 2;
  param_1[1] = iVar2;
  param_1[3] = iVar2 + (param_1[3] - iVar3);
  return;
}
