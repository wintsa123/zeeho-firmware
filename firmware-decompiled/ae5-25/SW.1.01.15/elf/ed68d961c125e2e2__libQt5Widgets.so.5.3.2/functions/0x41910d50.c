// 功能：功能未能确认；可见对 QString::expand 的调用。
// 名称：FUN_41910d50
// 地址：0x41910d50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41910d50(int *param_1,undefined2 param_2)

{
  if (param_1[1] < *(int *)(*(int *)*param_1 + 4)) {
    FUN_4190e180();
  }
  else {
    QString::expand(*param_1);
  }
  *(undefined2 *)(*(int *)*param_1 + param_1[1] * 2 + *(int *)(*(int *)*param_1 + 0xc)) = param_2;
  return param_1;
}
