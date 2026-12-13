// 功能：QAction：设置 字体。
// 名称：setFont
// 地址：0x4186d832
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setFont(QFont const&) */

void __thiscall QAction::setFont(QAction *this,QFont *param_1)

{
  int iVar1;
  QActionPrivate *this_00;

  this_00 = *(QActionPrivate **)(this + 4);
  iVar1 = QFont::operator==((QFont *)(this_00 + 0x70),param_1);
  if (iVar1 == 0) {
    this_00[0x80] = (QActionPrivate)((byte)this_00[0x80] | 0x80);
    QFont::operator=((QFont *)(this_00 + 0x70),param_1);
    QActionPrivate::sendDataChanged(this_00);
    return;
  }
  return;
}
