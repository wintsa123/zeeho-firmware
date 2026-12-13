// 功能：功能未能确认；通过 *piVar1 + 0x48 处的函数指针间接调用。
// 名称：FUN_418cd8be
// 地址：0x418cd8be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418cd8be(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0xc);
  if (piVar1 == (int *)0x0) {
    *param_1 = 0;
    param_1[2] = 0x80000000;
  }
  else {
    (**(code **)(*piVar1 + 0x48))(param_1,piVar1,param_2,param_3);
  }
  return param_1;
}
