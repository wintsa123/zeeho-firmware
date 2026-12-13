// 功能：析构 QAbstractSlider 对象。
// 名称：~QAbstractSlider
// 地址：0x418c06e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::~QAbstractSlider() */

QAbstractSlider * __thiscall QAbstractSlider::~QAbstractSlider(QAbstractSlider *this)

{
  *(undefined ***)this = &PTR_metaObject_41a30c84;
  *(undefined ***)(this + 8) = &PTR__QAbstractSlider_41a30d58;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
