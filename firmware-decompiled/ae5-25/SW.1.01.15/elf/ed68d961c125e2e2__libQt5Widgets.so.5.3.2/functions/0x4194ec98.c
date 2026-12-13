// 功能：QTableWidget：打开 PersistentEditor。
// 名称：openPersistentEditor
// 地址：0x4194ec98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::openPersistentEditor(QTableWidgetItem*) */

void __thiscall QTableWidget::openPersistentEditor(QTableWidget *this,QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  QModelIndex aQStack_20 [20];

  if (param_1 != (QTableWidgetItem *)0x0) {
    uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
    FUN_4194e548(aQStack_20,uVar1,param_1);
    QAbstractItemView::openPersistentEditor((QAbstractItemView *)this,aQStack_20);
  }
  return;
}
