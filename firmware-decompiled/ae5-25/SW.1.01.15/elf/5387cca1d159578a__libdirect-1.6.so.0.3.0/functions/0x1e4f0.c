// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e4f0
// 地址：0x1e4f0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0001e4f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)param_1[1];
  iVar2 = *piVar1;
  iVar4 = piVar1[2];
  iVar3 = *param_1;
  param_1[1] = iVar4;
  piVar1[2] = (int)param_1;
  if (0 < iVar2) {
    if (iVar3 < 0) {
      iVar2 = iVar2 + 1;
    }
    else {
      iVar2 = iVar2 + iVar3 + 2;
    }
    *piVar1 = iVar2;
    *param_1 = iVar3 + 1;
    return;
  }
  if (iVar2 <= iVar3) {
    iVar4 = iVar3 + 2;
  }
  if (iVar3 < iVar2) {
    iVar4 = iVar2 + 1;
  }
  *piVar1 = iVar4;
  *param_1 = (iVar3 - iVar2) + 1;
  return;
}
