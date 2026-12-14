// 功能：实现 rowCountChanged：检查条件或比较数据并返回判断结果；调用 QTableView::rowCountChanged、QWidget::setUpdatesEnabled、FUN_41924a50，根据条件分支处理，返回处理结果。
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
