// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00083bd0
// 地址：0x83bd0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00083bd0(double *param_1,undefined4 *param_2,uint param_3)

{
  double *pdVar1;
  undefined4 uVar2;
  double in_d0;
  double dVar3;
  double dVar4;

  uVar2 = param_2[1];
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)((int)param_1 + 4) = uVar2;
  if (1 < param_3) {
    pdVar1 = (double *)(param_2 + 2);
    dVar4 = in_d0;
    do {
      param_1 = param_1 + 1;
      dVar3 = *pdVar1;
      pdVar1 = pdVar1 + 1;
      dVar3 = dVar3 * dVar4;
      dVar4 = dVar4 * in_d0;
      *param_1 = dVar3;
    } while (pdVar1 != (double *)(param_2 + param_3 * 2));
  }
  return;
}
