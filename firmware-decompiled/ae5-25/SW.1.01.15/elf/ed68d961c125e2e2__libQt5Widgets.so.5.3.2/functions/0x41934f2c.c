// 功能：功能未能确认；可见调用方 QListView::setRootIndex。
// 名称：FUN_41934f2c
// 地址：0x41934f2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41934f2c(int *param_1,int *param_2,int *param_3)

{
  if (*param_3 < *param_2) {
    param_2 = param_3;
  }
  if (*param_1 < *param_2) {
    param_1 = param_2;
  }
  return param_1;
}
