// 功能：QAction：设置 Checkable。
// 名称：setCheckable
// 地址：0x4186d9a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setCheckable(bool) */

void __thiscall QAction::setCheckable(QAction *this,bool param_1)

{
  QActionPrivate *this_00;

  this_00 = *(QActionPrivate **)(this + 4);
  if (-((int)((uint)(byte)this_00[0x80] << 0x1b) >> 0x1f) == (uint)param_1) {
    return;
  }
  this_00[0x80] = (QActionPrivate)((byte)this_00[0x80] & 0xcf | param_1 << 4);
  QActionPrivate::sendDataChanged(this_00);
  return;
}
