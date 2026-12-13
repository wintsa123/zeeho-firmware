// 功能：功能未能确认；可见对 QAbstractItemView::doItemsLayout、QAbstractScrollArea::verticalScrollBar 的调用。
// 名称：doItemsLayout
// 地址：0x4193b048
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::doItemsLayout() */

void __thiscall QTableView::doItemsLayout(QTableView *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *(int *)(this + 4);
  QAbstractItemView::doItemsLayout((QAbstractItemView *)this);
  uVar5 = *(undefined4 *)(*(int *)(iVar4 + 0x2c0) + 4);
  uVar1 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  uVar2 = QAbstractItemView::verticalScrollMode((QAbstractItemView *)this);
  FUN_4192bfd4(uVar5,uVar1,uVar2);
  iVar3 = FUN_418739be(*(undefined4 *)(iVar4 + 0x2c0),10);
  if (iVar3 == 0) {
    return;
  }
  QWidget::setUpdatesEnabled(*(QWidget **)(iVar4 + 0x2c0),true);
  return;
}
