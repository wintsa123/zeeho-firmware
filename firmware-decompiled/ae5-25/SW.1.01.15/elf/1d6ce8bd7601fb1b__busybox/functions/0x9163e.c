// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009163e
// 地址：0x9163e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009163e(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  piVar1 = (int *)FUN_00097610(0xc);
  iVar3 = *param_1;
  piVar1[2] = param_2;
  if (iVar3 == 0) {
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    *param_1 = (int)piVar1;
  }
  else {
    piVar2 = *(int **)(iVar3 + 4);
    *piVar1 = iVar3;
    piVar1[1] = (int)piVar2;
    *piVar2 = (int)piVar1;
    *(int **)(iVar3 + 4) = piVar1;
  }
  return;
}
