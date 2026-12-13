// 功能：QWidget：设置 Locale。
// 名称：setLocale
// 地址：0x41884ef4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setLocale(QLocale const&) */

void __thiscall QWidget::setLocale(QWidget *this,QLocale *param_1)

{
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  setAttribute(this,0x57,1);
  QWidgetPrivate::setLocale_helper(this_00,param_1,false);
  return;
}
