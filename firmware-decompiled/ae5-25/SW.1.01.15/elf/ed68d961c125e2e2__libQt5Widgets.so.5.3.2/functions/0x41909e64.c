// 功能：QWidgetTextControl：设置 AcceptRichText。
// 名称：setAcceptRichText
// 地址：0x41909e64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setAcceptRichText(bool) */

void __thiscall QWidgetTextControl::setAcceptRichText(QWidgetTextControl *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x99) = param_1;
  return;
}
