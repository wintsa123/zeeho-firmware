// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex 的调用。
// 名称：currentItem
// 地址：0x4194ce04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::currentItem() const */

void __thiscall QTableWidget::currentItem(QTableWidget *this)

{
  undefined4 uVar1;
  undefined1 auStack_20 [20];

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  QAbstractItemView::currentIndex();
  FUN_4194c498(uVar1,auStack_20);
  return;
}
