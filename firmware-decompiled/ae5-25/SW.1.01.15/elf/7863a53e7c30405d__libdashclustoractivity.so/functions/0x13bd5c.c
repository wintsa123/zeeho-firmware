// 功能：构造 RideSet 对象。
// 名称：RideSet
// 地址：0x13bd5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideSet::RideSet(QWidget*) */

RideSet * __thiscall RideSet::RideSet(RideSet *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212ce58;
  *(undefined **)(this + 8) = &DAT_0212cf9c;
  this[100] = (RideSet)0x1;
  QString::QString((QString *)apQStack_14,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
