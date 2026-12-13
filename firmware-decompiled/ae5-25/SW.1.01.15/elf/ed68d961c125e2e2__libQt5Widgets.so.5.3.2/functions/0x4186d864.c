// 功能：QAction：设置 Icon。
// 名称：setIcon
// 地址：0x4186d864
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setIcon(QIcon const&) */

void __thiscall QAction::setIcon(QAction *this,QIcon *param_1)

{
  QActionPrivate *this_00;

  this_00 = *(QActionPrivate **)(this + 4);
  QIcon::operator=((QIcon *)(this_00 + 0x50),param_1);
  QActionPrivate::sendDataChanged(this_00);
  return;
}
