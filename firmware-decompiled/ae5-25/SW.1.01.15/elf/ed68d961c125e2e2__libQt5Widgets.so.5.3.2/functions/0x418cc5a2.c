// 功能：实现 itemDelegate：处理相关业务逻辑；调用 QComboBox::itemDelegate、view、QAbstractItemView::itemDelegate，返回处理结果。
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
