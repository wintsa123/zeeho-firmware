// 功能：QAction：设置 MenuRole。
// 名称：setMenuRole
// 地址：0x4186dd22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setMenuRole(QAction::MenuRole) */

void __thiscall QAction::setMenuRole(QAction *this,int param_2)

{
  QActionPrivate *this_00;

  this_00 = *(QActionPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x84) == param_2) {
    return;
  }
  *(int *)(this_00 + 0x84) = param_2;
  QActionPrivate::sendDataChanged(this_00);
  return;
}
