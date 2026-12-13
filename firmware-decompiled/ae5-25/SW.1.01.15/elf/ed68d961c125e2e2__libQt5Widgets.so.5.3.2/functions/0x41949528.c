// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex 的调用。
// 名称：currentItem
// 地址：0x41949528
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::currentItem() const */

void __thiscall QListWidget::currentItem(QListWidget *this)

{
  int iVar1;
  undefined4 local_20;

  iVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  QAbstractItemView::currentIndex();
  FUN_4194aff4(iVar1 + 8,local_20);
  return;
}
