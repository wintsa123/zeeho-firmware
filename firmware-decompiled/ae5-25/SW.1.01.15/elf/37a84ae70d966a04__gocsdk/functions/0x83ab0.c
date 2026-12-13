// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00083ab0
// 地址：0x83ab0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00083ab0(double *param_1,double *param_2,int param_3,int param_4,double *param_5)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;

  if (param_3 == 0) {
    return;
  }
  iVar1 = 0;
  do {
    dVar4 = *param_1 * *param_2;
    if (0 < param_4) {
      pdVar2 = param_1;
      pdVar3 = param_2;
      do {
        pdVar3 = pdVar3 + 1;
        pdVar2 = pdVar2 + -1;
        dVar4 = dVar4 + *pdVar3 * *pdVar2;
      } while (param_1 + -param_4 != pdVar2);
    }
    iVar1 = iVar1 + 1;
    *param_5 = dVar4;
    param_5 = param_5 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 != param_3);
  return;
}
