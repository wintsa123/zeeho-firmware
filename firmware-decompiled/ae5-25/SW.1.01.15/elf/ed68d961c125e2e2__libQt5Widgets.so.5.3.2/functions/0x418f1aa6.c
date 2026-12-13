// 功能：析构 QScrollBar 对象。
// 名称：~QScrollBar
// 地址：0x418f1aa6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::~QScrollBar() */

QScrollBar * __thiscall QScrollBar::~QScrollBar(QScrollBar *this)

{
  *(undefined ***)this = &PTR_metaObject_41a32038;
  *(undefined ***)(this + 8) = &PTR__QScrollBar_41a3210c;
  QAbstractSlider::~QAbstractSlider((QAbstractSlider *)this);
  return this;
}
