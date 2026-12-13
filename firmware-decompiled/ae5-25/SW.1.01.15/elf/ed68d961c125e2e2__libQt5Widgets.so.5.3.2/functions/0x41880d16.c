// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x48) 的值。
// 名称：previousInFocusChain
// 地址：0x41880d16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::previousInFocusChain() const */

undefined4 __thiscall QWidget::previousInFocusChain(QWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x48);
}
