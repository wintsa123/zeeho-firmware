// 功能：功能未能确认；可见对 QHeaderView::orientation、QHeaderView::logicalIndexAt 的调用。
// 名称：FUN_4192f784
// 地址：0x4192f784
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f784(QHeaderView *param_1,int *param_2)

{
  int iVar1;

  iVar1 = QHeaderView::orientation(param_1);
  if (iVar1 != 1) {
    param_2 = param_2 + 1;
  }
  QHeaderView::logicalIndexAt(param_1,*param_2);
  return;
}
