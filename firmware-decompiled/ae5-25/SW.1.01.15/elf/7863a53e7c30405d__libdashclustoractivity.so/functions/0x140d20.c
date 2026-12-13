// 功能：构造 VolumeSet 对象。
// 名称：VolumeSet
// 地址：0x140d20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::VolumeSet(QWidget*) */

VolumeSet * __thiscall VolumeSet::VolumeSet(VolumeSet *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212d628;
  *(undefined **)(this + 8) = &DAT_0212d76c;
  QString::QString((QString *)apQStack_14,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
