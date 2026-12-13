// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0003c4d4
// 地址：0x3c4d4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c4d4(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = param_1;
  if (param_1 != param_2) {
    while (piVar1 = piVar1 + 1, param_2 != piVar1) {
      iVar2 = *piVar1;
      if (iVar2 < *param_1) {
        if (param_1 != piVar1) {
          memmove(param_1 + 1,param_1,(int)piVar1 - (int)param_1);
        }
        *param_1 = iVar2;
      }
      else {
        FUN_0003c216();
      }
    }
  }
  return;
}
