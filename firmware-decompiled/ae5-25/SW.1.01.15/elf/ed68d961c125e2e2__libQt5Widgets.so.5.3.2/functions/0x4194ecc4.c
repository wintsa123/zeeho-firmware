// 功能：QTableWidget：关闭 PersistentEditor。
// 名称：closePersistentEditor
// 地址：0x4194ecc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::closePersistentEditor(QTableWidgetItem*) */

void __thiscall QTableWidget::closePersistentEditor(QTableWidget *this,QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  QModelIndex aQStack_20 [20];

  if (param_1 != (QTableWidgetItem *)0x0) {
    uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
    FUN_4194e548(aQStack_20,uVar1,param_1);
    QAbstractItemView::closePersistentEditor((QAbstractItemView *)this,aQStack_20);
  }
  return;
}
