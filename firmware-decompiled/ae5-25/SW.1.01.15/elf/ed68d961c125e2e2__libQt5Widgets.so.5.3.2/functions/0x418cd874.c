// 功能：功能未能确认；可见调用方 QAbstractItemView::dataChanged。
// 名称：FUN_418cd874
// 地址：0x418cd874
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418cd874(int *param_1,int *param_2)

{
  if (((*param_2 == *param_1) && (param_2[2] == param_1[2])) && (param_2[1] == param_1[1])) {
    return param_2[3] == param_1[3];
  }
  return false;
}
