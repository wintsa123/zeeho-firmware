// 功能：功能未能确认；可见对 dragEnabled、QWidget::acceptDrops 的调用。
// 名称：dragDropMode
// 地址：0x41924202
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dragDropMode() const */

undefined4 __thiscall QAbstractItemView::dragDropMode(QAbstractItemView *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(this + 4) + 0x210);
  iVar1 = dragEnabled(this);
  if ((iVar1 != 0) || (iVar1 = QWidget::acceptDrops((QWidget *)this), iVar1 != 0)) {
    iVar1 = dragEnabled(this);
    if ((iVar1 != 0) && (iVar1 = QWidget::acceptDrops((QWidget *)this), iVar1 == 0)) {
      return 1;
    }
    iVar1 = dragEnabled(this);
    if ((iVar1 == 0) && (iVar1 = QWidget::acceptDrops((QWidget *)this), iVar1 != 0)) {
      return 2;
    }
    iVar1 = dragEnabled(this);
    if ((iVar1 != 0) && (iVar1 = QWidget::acceptDrops((QWidget *)this), iVar1 != 0)) {
      if (iVar2 == 4) {
        return 4;
      }
      return 3;
    }
  }
  return 0;
}
