// 功能：将调用转交给 QWidget::update。
// 名称：sliderChange
// 地址：0x418c0af0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::sliderChange(QAbstractSlider::SliderChange) */

void QAbstractSlider::sliderChange(QWidget *param_1)

{
  QWidget::update(param_1);
  return;
}
