// 功能：QProgressBar：设置 TextVisible。
// 名称：setTextVisible
// 地址：0x418efebc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::setTextVisible(bool) */

void __thiscall QProgressBar::setTextVisible(QProgressBar *this,bool param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x110);
  if ((bool)(bVar1 & 1) == param_1) {
    return;
  }
  *(byte *)(*(int *)(this + 4) + 0x110) = bVar1 & 0xfe | param_1;
  QWidget::repaint((QWidget *)this);
  return;
}
