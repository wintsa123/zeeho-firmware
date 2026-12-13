// 功能：构造 SystemSet 对象。
// 名称：SystemSet
// 地址：0x13ea34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::SystemSet(QWidget*) */

SystemSet * __thiscall SystemSet::SystemSet(SystemSet *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212d308;
  *(undefined **)(this + 8) = &DAT_0212d44c;
  this[100] = (SystemSet)0x1;
  QString::QString((QString *)apQStack_14,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
