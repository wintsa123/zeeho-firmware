// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ce50
// 地址：0x6ce50
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006ce50(int *param_1)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  double in_d0;
  double dVar4;

  dVar4 = *(double *)(param_1 + 4);
  iVar1 = param_1[3];
  pdVar2 = (double *)(*param_1 + param_1[2] * 8);
  iVar3 = param_1[2] + 1;
  if ((char)param_1[1] != '\0') {
    dVar4 = dVar4 - *pdVar2;
  }
  *(double *)(param_1 + 4) = in_d0 + dVar4;
  *pdVar2 = in_d0;
  if (iVar1 <= iVar3) {
    pdVar2 = (double *)0x1;
  }
  param_1[2] = iVar3;
  if (iVar1 <= iVar3) {
    *(char *)(param_1 + 1) = (char)pdVar2;
    param_1[2] = 0;
  }
  return;
}
