// 功能：QToolButton：设置 PopupMode。
// 名称：setPopupMode
// 地址：0x419041da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::setPopupMode(QToolButton::ToolButtonPopupMode) */

void __thiscall QToolButton::setPopupMode(QToolButton *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x160) = param_2;
  return;
}
