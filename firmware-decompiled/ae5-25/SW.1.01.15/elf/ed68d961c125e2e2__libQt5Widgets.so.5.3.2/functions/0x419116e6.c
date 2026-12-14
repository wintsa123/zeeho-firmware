// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419115ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419116e6
// 地址：0x419116e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419116e6(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30 [2];
  int local_28 [2];
  undefined1 auStack_20 [4];
  int local_1c;
  undefined1 auStack_18 [4];
  int local_14;

  iVar1 = param_3[1];
  iVar2 = param_3[2];
  iVar3 = param_3[3];
  if (*(char *)(param_2 + 0x94) == '\0') {
    iVar4 = -1;
  }
  else {
    iVar4 = 1;
  }
  *param_1 = *param_3;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  param_1[3] = iVar3;
  FUN_419115ee(local_30,param_2 + 0x14);
  FUN_419115ee(local_28,param_2 + 0x34);
  FUN_419115ee(auStack_20,param_2 + 0x54);
  FUN_419115ee(auStack_18,param_2 + 0x74);
  *param_1 = *param_1 - local_30[0] * iVar4;
  param_1[1] = param_1[1] - local_1c * iVar4;
  param_1[2] = local_28[0] * iVar4 + param_1[2];
  param_1[3] = local_14 * iVar4 + param_1[3];
  return param_1;
}
