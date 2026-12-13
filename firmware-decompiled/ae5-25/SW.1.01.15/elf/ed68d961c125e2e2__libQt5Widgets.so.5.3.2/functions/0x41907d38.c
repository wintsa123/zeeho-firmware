// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x100) 的值。
// 名称：widget
// 地址：0x41907d38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusFrame::widget() const */

undefined4 __thiscall QFocusFrame::widget(QFocusFrame *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x100);
}
