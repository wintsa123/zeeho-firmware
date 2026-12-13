// 功能：功能未能确认；通过 *piVar1 + 4 处的函数指针间接调用。
// 名称：FUN_0004797c
// 地址：0x4797c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004797c(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  piVar3 = (int *)param_1[1];
  piVar1 = (int *)*param_1;
  if (piVar3 != (int *)*param_1) {
    do {
      piVar2 = piVar1 + 1;
      piVar1 = (int *)*piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      piVar1 = piVar2;
    } while (piVar3 != piVar2);
    piVar3 = (int *)*param_1;
  }
  param_1[1] = piVar3;
  return;
}
