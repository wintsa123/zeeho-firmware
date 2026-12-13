// 功能：功能未能确认；可见对 QAbstractScrollArea::verticalScrollBar、QAbstractSlider::maximum 的调用。
// 名称：scrollToBottom
// 地址：0x41924af6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::scrollToBottom() */

void __thiscall QAbstractItemView::scrollToBottom(QAbstractItemView *this)

{
  int iVar1;
  QAbstractSlider *this_00;

  if (*(char *)(*(int *)(this + 4) + 0x292) != '\0') {
    FUN_419296cc();
    (**(code **)(*(int *)this + 0x124))(this);
  }
  iVar1 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  this_00 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  QAbstractSlider::maximum(this_00);
  QAbstractSlider::setValue(iVar1);
  return;
}
