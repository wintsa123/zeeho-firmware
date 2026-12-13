// 功能：QListWidget：设置 CurrentItem。
// 名称：setCurrentItem
// 地址：0x41948fda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::setCurrentItem(QListWidgetItem*) */

void QListWidget::setCurrentItem(QListWidgetItem *param_1)

{
  int iVar1;

  iVar1 = row(param_1);
  setCurrentRow((QListWidget *)param_1,iVar1);
  return;
}
