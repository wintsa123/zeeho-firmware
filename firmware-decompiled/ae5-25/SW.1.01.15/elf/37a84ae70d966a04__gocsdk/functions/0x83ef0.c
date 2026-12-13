// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_00083ef0
// 地址：0x83ef0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00083ef0(double *param_1,double *param_2,uint param_3,double *param_4)

{
  double *pdVar1;
  uint uVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;

  pdVar1 = param_2 + 2;
  do {
    if (param_3 != 0) {
      dVar4 = *param_4;
      uVar2 = 0;
      pdVar3 = param_1;
      do {
        dVar5 = *pdVar3;
        uVar2 = uVar2 + 2;
        dVar4 = dVar4 + dVar5 * *param_2;
        *pdVar3 = dVar4;
        dVar4 = dVar5 - *param_2 * dVar4;
        *param_4 = dVar4;
        pdVar3 = pdVar3 + 2;
      } while (uVar2 < param_3);
    }
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
  } while (param_2 != pdVar1);
  return;
}
