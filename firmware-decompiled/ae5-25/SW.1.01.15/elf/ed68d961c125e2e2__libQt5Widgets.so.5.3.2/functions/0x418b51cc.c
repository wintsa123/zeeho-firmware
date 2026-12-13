// 功能：功能未能确认；检查条件 param_1[1] != 4。
// 名称：FUN_418b51cc
// 地址：0x418b51cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b51cc(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 < 1)) {
    return (int *)0x0;
  }
  if (param_1[1] != 4) {
    param_1 = (int *)0x0;
  }
  return param_1;
}
