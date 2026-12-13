// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：nextInFocusChain
// 地址：0x41880d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::nextInFocusChain() const */

undefined4 __thiscall QWidget::nextInFocusChain(QWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
