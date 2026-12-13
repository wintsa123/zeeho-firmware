// 功能：功能未能确认；可见调用方 QAbstractItemView::edit。
// 名称：FUN_41923bca
// 地址：0x41923bca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41923bca(int *param_1,int *param_2)

{
  if ((*param_2 < 0) || (param_2[1] < 0)) {
    return false;
  }
  return param_2[3] == *param_1;
}
