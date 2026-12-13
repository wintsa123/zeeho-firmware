// 功能：功能未能确认；通过 *piVar1 + 4 处的函数指针间接调用。
// 名称：FUN_0005a5a8
// 地址：0x5a5a8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int * FUN_0005a5a8(int *param_1)

{
  int *piVar1;

  if ((void *)param_1[0xd] != (void *)0x0) {
    operator_delete((void *)param_1[0xd]);
  }
  if ((void *)param_1[0xc] == (void *)0x0) {
    piVar1 = (int *)*param_1;
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
  }
  else {
    operator_delete((void *)param_1[0xc]);
    piVar1 = (int *)*param_1;
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
  }
  (**(code **)(*piVar1 + 4))();
  return param_1;
}
