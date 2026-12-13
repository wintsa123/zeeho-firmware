// 功能：构造 LightSet 对象。
// 名称：LightSet
// 地址：0x140288
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LightSet::LightSet(QWidget*) */

LightSet * __thiscall LightSet::LightSet(LightSet *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212d498;
  *(undefined **)(this + 8) = &DAT_0212d5dc;
  this[100] = (LightSet)0x1;
  QString::QString((QString *)apQStack_14,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
