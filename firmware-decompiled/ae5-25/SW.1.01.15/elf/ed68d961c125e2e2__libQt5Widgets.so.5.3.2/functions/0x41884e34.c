// 功能：QWidget：设置 Palette。
// 名称：setPalette
// 地址：0x41884e34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setPalette(QPalette const&) */

void QWidget::setPalette(QPalette *param_1)

{
  QWidgetPrivate *this;
  QPalette *apQStack_20 [2];
  QPalette aQStack_18 [8];

  this = *(QWidgetPrivate **)(param_1 + 4);
  apQStack_20[0] = param_1;
  setAttribute(param_1,0x24);
  QWidgetPrivate::naturalWidgetPalette((uint)apQStack_20);
  QPalette::resolve(aQStack_18);
  QWidgetPrivate::setPalette_helper(this,aQStack_18);
  QPalette::~QPalette(aQStack_18);
  QPalette::~QPalette((QPalette *)apQStack_20);
  return;
}
