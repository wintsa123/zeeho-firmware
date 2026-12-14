// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00030144，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013ed4
// 地址：0x13ed4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_00013ed4(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if ((uint)param_1[3] < *(uint *)(param_2 + 0xc)) {
    iVar4 = 4;
  }
  else {
    iVar4 = 0;
  }
  if (*(undefined4 **)((int)param_1 + iVar4) != &DAT_00030144) {
    param_2 = FUN_00013ed4();
  }
  *(int *)((int)param_1 + iVar4) = param_2;
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    piVar3 = (int *)*param_1;
    iVar2 = piVar3[2];
    if (iVar4 == iVar2) {
      *param_1 = piVar3[1];
      piVar1 = param_1;
    }
    else {
      piVar3 = param_1;
      piVar1 = (int *)param_1[1];
    }
    if (iVar4 == iVar2) {
      piVar3[1] = (int)param_1;
      param_1 = piVar3;
    }
    if (*(int *)(piVar1[1] + 8) == iVar4) {
      iVar4 = piVar1[2];
      piVar3[1] = *piVar1;
      *piVar1 = (int)param_1;
      piVar1[2] = iVar4 + 1;
      return piVar1;
    }
  }
  return param_1;
}
