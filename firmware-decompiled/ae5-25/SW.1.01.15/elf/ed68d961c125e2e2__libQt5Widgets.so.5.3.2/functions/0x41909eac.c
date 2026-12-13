// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：cursorIsFocusIndicator
// 地址：0x41909eac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::cursorIsFocusIndicator() const */

undefined1 __thiscall QWidgetTextControl::cursorIsFocusIndicator(QWidgetTextControl *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x4c);
}
