// 功能：功能未能确认；可见对 view、QAbstractItemView::itemDelegate 的调用。
// 名称：itemDelegate
// 地址：0x418cc5a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::itemDelegate() const */

void __thiscall QComboBox::itemDelegate(QComboBox *this)

{
  QAbstractItemView *this_00;

  this_00 = (QAbstractItemView *)view(this);
  QAbstractItemView::itemDelegate(this_00);
  return;
}
