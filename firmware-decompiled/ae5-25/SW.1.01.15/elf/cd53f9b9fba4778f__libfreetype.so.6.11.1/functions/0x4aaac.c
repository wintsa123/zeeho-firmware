// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FUN_0004aaac
// 地址：0x4aaac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004aaac(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)*param_2;
  piVar2 = (int *)param_2[1];
  piVar1 = (int *)param_1[2];
  *piVar2 = (int)piVar3;
  piVar3[1] = (int)piVar2;
  if (param_2 == piVar3) {
    param_1[2] = 0;
  }
  else if (param_2 == piVar1) {
    param_1[2] = (int)piVar3;
  }
  iVar4 = param_1[9];
  *param_1 = *param_1 + -1;
  if ((code *)param_1[8] != (code *)0x0) {
    (*(code *)param_1[8])(param_2,param_1[3]);
  }
  ft_mem_free(iVar4,param_2);
  return;
}
