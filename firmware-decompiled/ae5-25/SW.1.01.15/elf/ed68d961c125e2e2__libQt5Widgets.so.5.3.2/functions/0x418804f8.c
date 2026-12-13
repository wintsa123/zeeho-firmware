// 功能：将调用转交给 redirected。
// 名称：redirected
// 地址：0x418804f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QWidget::redirected(QPoint*) const */

void __thiscall QWidget::redirected(QWidget *this,QPoint *param_1)

{
  redirected(this + -8,param_1);
  return;
}
