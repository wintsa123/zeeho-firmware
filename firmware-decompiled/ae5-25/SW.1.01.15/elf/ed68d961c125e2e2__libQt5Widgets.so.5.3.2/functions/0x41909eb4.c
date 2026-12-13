// 功能：QWidgetTextControl：设置 DragEnabled。
// 名称：setDragEnabled
// 地址：0x41909eb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setDragEnabled(bool) */

void __thiscall QWidgetTextControl::setDragEnabled(QWidgetTextControl *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x70) = param_1;
  return;
}
