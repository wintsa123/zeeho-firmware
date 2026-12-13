// 功能：将调用转交给 QWidget::show，不传入参数。
// 名称：show
// 地址：0xa0008
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioEffect::show() */

void SetupAudioEffect::show(void)

{
  QWidget::show();
  return;
}
