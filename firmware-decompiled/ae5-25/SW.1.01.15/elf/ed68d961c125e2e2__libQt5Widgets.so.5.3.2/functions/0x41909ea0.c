// 功能：QWidgetTextControl：设置 IgnoreUnusedNavigationEvents。
// 名称：setIgnoreUnusedNavigationEvents
// 地址：0x41909ea0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setIgnoreUnusedNavigationEvents(bool) */

void __thiscall
QWidgetTextControl::setIgnoreUnusedNavigationEvents(QWidgetTextControl *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0xbd) = param_1;
  return;
}
