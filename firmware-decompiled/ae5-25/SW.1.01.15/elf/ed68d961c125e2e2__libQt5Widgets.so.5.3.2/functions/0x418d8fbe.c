// 功能：功能未能确认；函数体调用了 FUN_418d8808。
// 名称：FUN_418d8fbe
// 地址：0x418d8fbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d8fbe(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_418d8808(param_2);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x2c) + 0x38))(param_1);
  }
  return param_1;
}
