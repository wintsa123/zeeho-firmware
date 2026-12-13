// 功能：构造 UnitSet 对象。
// 名称：UnitSet
// 地址：0x142178
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* UnitSet::UnitSet(QWidget*) */

UnitSet * __thiscall UnitSet::UnitSet(UnitSet *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212d948;
  *(undefined **)(this + 8) = &DAT_0212da8c;
  *(undefined2 *)(this + 0xac) = 0x101;
  this[100] = (UnitSet)0x1;
  QString::QString((QString *)apQStack_14,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
