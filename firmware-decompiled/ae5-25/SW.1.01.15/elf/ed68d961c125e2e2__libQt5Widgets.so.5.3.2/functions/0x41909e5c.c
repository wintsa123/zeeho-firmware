// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x99) 的值。
// 名称：acceptRichText
// 地址：0x41909e5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::acceptRichText() const */

undefined1 __thiscall QWidgetTextControl::acceptRichText(QWidgetTextControl *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x99);
}
