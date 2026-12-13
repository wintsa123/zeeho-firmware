// 功能：功能未能确认；检查条件 param_1[1] != 0xf0006。
// 名称：FUN_418a80cc
// 地址：0x418a80cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a80cc(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 < 1)) {
    return (int *)0x0;
  }
  if (param_1[1] != 0xf0006) {
    param_1 = (int *)0x0;
  }
  return param_1;
}
