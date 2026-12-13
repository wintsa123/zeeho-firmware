// 功能：QTableWidget：设置 CurrentItem。
// 名称：setCurrentItem
// 地址：0x4194ec00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setCurrentItem(QTableWidgetItem*) */

void __thiscall QTableWidget::setCurrentItem(QTableWidget *this,QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  QModelIndex aQStack_20 [20];

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_4194e548(aQStack_20,uVar1,param_1);
  QAbstractItemView::setCurrentIndex((QAbstractItemView *)this,aQStack_20);
  return;
}
