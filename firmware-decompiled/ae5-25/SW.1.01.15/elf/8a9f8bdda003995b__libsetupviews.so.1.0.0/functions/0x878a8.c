// 功能：析构 Parklines 对象。
// 名称：~Parklines
// 地址：0x878a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::~Parklines() */

Parklines * __thiscall Parklines::~Parklines(Parklines *this)

{
  *(undefined ***)this = &PTR_metaObject_00189780;
  *(undefined ***)(this + 8) = &PTR__Parklines_00189850;
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  streamOff(this);
  untakeScreen(this);
  QList<QWidget*>::~QList((QList<QWidget*> *)(this + 0x1c));
  QList<QPoint>::~QList((QList<QPoint> *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
