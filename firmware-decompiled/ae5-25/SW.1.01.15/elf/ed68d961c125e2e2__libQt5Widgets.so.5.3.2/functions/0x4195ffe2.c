// 功能：功能未能确认；通过 *param_1 + 0x2c 处的函数指针间接调用。
// 名称：FUN_4195ffe2
// 地址：0x4195ffe2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4195ffe2(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (iVar1 = (**(code **)(*param_1 + 0x2c))(), iVar1 != 10)) {
    param_1 = (int *)0x0;
  }
  return param_1;
}
