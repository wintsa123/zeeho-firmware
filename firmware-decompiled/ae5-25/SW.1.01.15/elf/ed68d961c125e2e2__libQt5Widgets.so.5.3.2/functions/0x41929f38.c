// 功能：功能未能确认；可见调用方 QAbstractItemView::currentChanged。
// 名称：FUN_41929f38
// 地址：0x41929f38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41929f38(int *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_41874712(param_1,param_2,0);
  return *piVar1 != *param_1;
}
