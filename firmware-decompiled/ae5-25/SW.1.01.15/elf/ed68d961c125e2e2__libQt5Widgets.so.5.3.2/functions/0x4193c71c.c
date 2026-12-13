// 功能：功能未能确认；可见调用方 QTreeView::indexAbove。
// 名称：FUN_4193c71c
// 地址：0x4193c71c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4193c71c(int *param_1,int *param_2)

{
  if ((*param_2 < 0) || (param_2[1] < 0)) {
    return false;
  }
  return param_2[3] == *param_1;
}
