// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0003c65e
// 地址：0x3c65e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c65e(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar1 = piVar2 + 2, param_2 != piVar1) {
      iVar3 = *piVar1;
      if (iVar3 < *param_1) {
        iVar4 = piVar2[3];
        if (param_1 != piVar1) {
          memmove(param_1 + 2,param_1,(int)piVar1 - (int)param_1);
        }
        *param_1 = iVar3;
        param_1[1] = iVar4;
        piVar2 = piVar1;
      }
      else {
        FUN_0003c022();
        piVar2 = piVar1;
      }
    }
  }
  return;
}
