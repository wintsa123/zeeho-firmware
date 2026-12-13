// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0003c022
// 地址：0x3c022
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c022(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = param_1[1];
  while (piVar1 = param_1 + -2, iVar2 < *piVar1) {
    *param_1 = *piVar1;
    param_1[1] = param_1[-1];
    param_1 = piVar1;
  }
  *param_1 = iVar2;
  param_1[1] = iVar3;
  return;
}
