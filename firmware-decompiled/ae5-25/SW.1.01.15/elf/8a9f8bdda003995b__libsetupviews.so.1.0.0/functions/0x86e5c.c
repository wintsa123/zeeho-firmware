// 功能：析构 StringWheelWidget 对象。
// 名称：~StringWheelWidget
// 地址：0x86e5c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::~StringWheelWidget() */

StringWheelWidget * __thiscall StringWheelWidget::~StringWheelWidget(StringWheelWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_00189438;
  *(undefined ***)(this + 8) = &PTR__StringWheelWidget_00189514;
  QList<QString>::~QList((QList<QString> *)(this + 0x24));
  AbstractWheelWidget::~AbstractWheelWidget((AbstractWheelWidget *)this);
  return this;
}
