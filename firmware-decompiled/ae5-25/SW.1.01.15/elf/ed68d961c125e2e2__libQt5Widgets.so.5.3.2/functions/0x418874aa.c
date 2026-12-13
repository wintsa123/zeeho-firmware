// 功能：QWidget：设置 启用状态。
// 名称：setEnabled
// 地址：0x418874aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setEnabled(bool) */

void __thiscall QWidget::setEnabled(QWidget *this,bool param_1)

{
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  setAttribute(this,0x20,!param_1);
  QWidgetPrivate::setEnabled_helper(this_00,param_1);
  return;
}
