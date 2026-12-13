// 功能：功能未能确认；可见对 QWidget::setUpdatesEnabled 的调用。
// 名称：rowCountChanged
// 地址：0x419368e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::rowCountChanged(int, int) */

void __thiscall QTableView::rowCountChanged(QTableView *this,int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (param_2 < param_1) {
    QWidget::setUpdatesEnabled(*(QWidget **)(iVar1 + 0x2c0),false);
  }
  FUN_41924a50(iVar1,0);
  return;
}
