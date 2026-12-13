// 功能：QWidgetTextControl：设置 OverwriteMode。
// 名称：setOverwriteMode
// 地址：0x41909e20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setOverwriteMode(bool) */

void __thiscall QWidgetTextControl::setOverwriteMode(QWidgetTextControl *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x98) = param_1;
  return;
}
