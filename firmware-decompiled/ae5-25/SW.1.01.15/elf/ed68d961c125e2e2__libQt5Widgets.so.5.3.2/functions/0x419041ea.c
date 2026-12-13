// 功能：QToolButton：设置 AutoRaise。
// 名称：setAutoRaise
// 地址：0x419041ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::setAutoRaise(bool) */

void __thiscall QToolButton::setAutoRaise(QToolButton *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x164) =
       *(byte *)(*(int *)(this + 4) + 0x164) & 0xf7 | param_1 << 3;
  QWidget::update((QWidget *)this);
  return;
}
