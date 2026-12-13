// 功能：QWidgetTextControl：设置 Palette。
// 名称：setPalette
// 地址：0x4190a02e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setPalette(QPalette const&) */

void __thiscall QWidgetTextControl::setPalette(QWidgetTextControl *this,QPalette *param_1)

{
  QPalette::operator=((QPalette *)(*(int *)(this + 4) + 0xa8),param_1);
  return;
}
