// 功能：QWidgetTextControl：设置 OpenExternalLinks。
// 名称：setOpenExternalLinks
// 地址：0x41909e88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setOpenExternalLinks(bool) */

void __thiscall QWidgetTextControl::setOpenExternalLinks(QWidgetTextControl *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0xbe) = param_1;
  return;
}
