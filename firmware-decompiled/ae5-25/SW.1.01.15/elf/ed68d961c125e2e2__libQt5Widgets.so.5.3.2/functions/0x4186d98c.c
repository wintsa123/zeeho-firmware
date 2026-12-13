// 功能：QAction：设置 Priority。
// 名称：setPriority
// 地址：0x4186d98c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setPriority(QAction::Priority) */

void __thiscall QAction::setPriority(QAction *this,int param_2)

{
  QActionPrivate *this_00;

  this_00 = *(QActionPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x88) == param_2) {
    return;
  }
  *(int *)(this_00 + 0x88) = param_2;
  QActionPrivate::sendDataChanged(this_00);
  return;
}
