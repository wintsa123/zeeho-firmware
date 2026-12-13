// 功能：QListWidget：打开 PersistentEditor。
// 名称：openPersistentEditor
// 地址：0x4194908e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::openPersistentEditor(QListWidgetItem*) */

void __thiscall QListWidget::openPersistentEditor(QListWidget *this,QListWidgetItem *param_1)

{
  undefined4 uVar1;
  QModelIndex aQStack_20 [20];

  uVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_41948f12(aQStack_20,uVar1,param_1);
  QAbstractItemView::openPersistentEditor((QAbstractItemView *)this,aQStack_20);
  return;
}
