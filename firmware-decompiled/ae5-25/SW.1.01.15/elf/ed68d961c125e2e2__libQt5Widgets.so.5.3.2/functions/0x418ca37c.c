// 功能：QComboBox：设置 Frame。
// 名称：setFrame
// 地址：0x418ca37c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setFrame(bool) */

void __thiscall QComboBox::setFrame(QComboBox *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x120) =
       *(byte *)(*(int *)(this + 4) + 0x120) & 0xf7 | param_1 << 3;
  QWidget::update((QWidget *)this);
  QWidget::updateGeometry((QWidget *)this);
  return;
}
