// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0f8b8
// 地址：0x41b0f8b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b0f8b8(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  param_1[3] = iVar3;
  iVar1 = param_2[4];
  iVar3 = param_2[5];
  param_1[1] = param_1[1] + param_3 * 4;
  param_1[2] = iVar2 + param_3 * 4;
  param_1[4] = iVar1;
  param_1[5] = iVar3;
  *param_1 = *param_1 + param_3 * 8;
  param_1[3] = param_1[3] + param_3 * 4;
  param_1[4] = iVar1 + param_3;
  if (param_4 == -1) {
    param_4 = param_1[5] - param_3;
  }
  param_1[5] = param_4;
  return param_1;
}
