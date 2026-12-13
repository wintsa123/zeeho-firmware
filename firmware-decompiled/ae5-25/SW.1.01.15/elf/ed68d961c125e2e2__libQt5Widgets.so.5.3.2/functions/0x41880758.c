// 功能：功能未能确认。
// 名称：autoFillBackground
// 地址：0x41880758
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::autoFillBackground() const */

uint __thiscall QWidget::autoFillBackground(QWidget *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(*(int *)(this + 4) + 0x40) != 0) {
    uVar1 = (*(byte *)(*(int *)(*(int *)(this + 4) + 0x40) + 0x44) & 0x1f) >> 4;
  }
  return uVar1;
}
