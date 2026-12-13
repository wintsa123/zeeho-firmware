// 功能：返回表达式 **(undefined4 **)(this + 0xc) 的值。
// 名称：role
// 地址：0x4192290c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::role() const */

undefined4 __thiscall QAccessibleWidget::role(QAccessibleWidget *this)

{
  return **(undefined4 **)(this + 0xc);
}
