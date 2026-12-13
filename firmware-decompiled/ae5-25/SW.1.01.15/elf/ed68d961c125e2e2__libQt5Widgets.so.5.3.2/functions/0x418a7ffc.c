// 功能：功能未能确认；检查条件 param_1[1] != 0xf0003。
// 名称：FUN_418a7ffc
// 地址：0x418a7ffc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a7ffc(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 < 1)) {
    return (int *)0x0;
  }
  if (param_1[1] != 0xf0003) {
    param_1 = (int *)0x0;
  }
  return param_1;
}
