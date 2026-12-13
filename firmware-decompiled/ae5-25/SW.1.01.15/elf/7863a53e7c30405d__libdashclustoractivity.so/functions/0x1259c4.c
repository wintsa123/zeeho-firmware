// 功能：构造 ZeehoSet 对象。
// 名称：ZeehoSet
// 地址：0x1259c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::ZeehoSet(QWidget*) */

ZeehoSet * __thiscall ZeehoSet::ZeehoSet(ZeehoSet *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212be44;
  *(undefined **)(this + 8) = &DAT_0212bf88;
  *(undefined2 *)(this + 0xac) = 0x101;
  *(undefined4 *)(this + 0x18) = 1;
  QString::QString((QString *)apQStack_14,"border: 0px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
