// 功能：功能未能确认。
// 名称：testAttribute_helper
// 地址：0x41880f08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::testAttribute_helper(Qt::WidgetAttribute) const */

bool __thiscall QWidget::testAttribute_helper(QWidget *this,int param_2)

{
  return (1 << (param_2 - 0x20U & 0x1f) &
         *(uint *)(*(int *)(this + 4) + (param_2 - 0x20U >> 5) * 4 + 0xec)) != 0;
}
