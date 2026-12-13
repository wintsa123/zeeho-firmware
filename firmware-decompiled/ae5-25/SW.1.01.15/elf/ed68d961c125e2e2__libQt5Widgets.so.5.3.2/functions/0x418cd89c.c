// 功能：功能未能确认；通过 *piVar1 + 0x34 处的函数指针间接调用。
// 名称：FUN_418cd89c
// 地址：0x418cd89c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418cd89c(undefined4 *param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0xc);
  if (piVar1 == (int *)0x0) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    (**(code **)(*piVar1 + 0x34))(param_1,piVar1,param_2);
  }
  return param_1;
}
