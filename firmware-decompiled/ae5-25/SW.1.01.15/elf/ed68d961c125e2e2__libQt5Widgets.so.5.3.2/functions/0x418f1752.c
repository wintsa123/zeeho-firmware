// 功能：QRubberBand：显示 Event。
// 名称：showEvent
// 地址：0x418f1752
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::showEvent(QShowEvent*) */

void __thiscall QRubberBand::showEvent(QRubberBand *this,QShowEvent *param_1)

{
  QWidget::raise((QWidget *)this);
  param_1[10] = (QShowEvent)((byte)param_1[10] & 0xfb);
  return;
}
