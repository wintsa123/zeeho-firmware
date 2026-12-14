// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00047704
// 地址：0x47704
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00047704(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;

  iVar3 = *param_4;
  if (1 < param_1) {
    piVar1 = param_4 + 1;
    do {
      param_3 = param_3 + 1;
      iVar3 = (int)((ulonglong)((longlong)*param_3 * (longlong)iVar3) >> 0x20) * 2;
      if (iVar3 < *piVar1) {
        iVar3 = *piVar1;
      }
      piVar2 = piVar1 + 1;
      *piVar1 = iVar3;
      piVar1 = piVar2;
    } while (piVar2 != param_4 + param_1);
    param_1 = param_1 + -2;
    piVar1 = (int *)(param_2 + param_1 * 4);
    piVar2 = param_4 + param_1;
    do {
      iVar3 = (int)((ulonglong)((longlong)*piVar1 * (longlong)iVar3) >> 0x20) * 2;
      if (iVar3 < *piVar2) {
        iVar3 = *piVar2;
      }
      bVar4 = param_1 != 0;
      *piVar2 = iVar3;
      param_1 = param_1 + -1;
      piVar1 = piVar1 + -1;
      piVar2 = piVar2 + -1;
    } while (bVar4);
  }
  return;
}
