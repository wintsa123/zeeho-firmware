// 功能：功能未能确认；检查条件 param_1[1] != 2。
// 名称：FUN_418a7fe6
// 地址：0x418a7fe6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a7fe6(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 < 1)) {
    return (int *)0x0;
  }
  if (param_1[1] != 2) {
    param_1 = (int *)0x0;
  }
  return param_1;
}
