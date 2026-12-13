// 功能：功能未能确认；可见对 QBasicTimer::stop、setSliderDown 的调用。
// 名称：changeEvent
// 地址：0x418c0c70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::changeEvent(QEvent*) */

void __thiscall QAbstractSlider::changeEvent(QAbstractSlider *this,QEvent *param_1)

{
  if ((*(short *)(param_1 + 8) == 0x62) && (*(int *)(*(int *)(this + 0x14) + 4) << 0x1f < 0)) {
    QBasicTimer::stop();
    setSliderDown(SUB41(this,0));
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
