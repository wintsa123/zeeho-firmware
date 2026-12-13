// 功能：功能未能确认；可见对 QWidget::hide、QWidget::show 的调用。
// 名称：isDislableShow
// 地址：0x77224
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::isDislableShow(bool, int) */

void SetupEqView::isDislableShow(bool param_1,int param_2)

{
  if (param_2 == 0) {
    QWidget::hide();
    QWidget::hide();
    return;
  }
  QWidget::show();
  return;
}
