// 功能：析构 QTapAndHoldGesture 对象。
// 名称：~QTapAndHoldGesture
// 地址：0x4188b96a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapAndHoldGesture::~QTapAndHoldGesture() */

QTapAndHoldGesture * __thiscall QTapAndHoldGesture::~QTapAndHoldGesture(QTapAndHoldGesture *this)

{
  *(undefined ***)this = &PTR_metaObject_41a28a24;
  QGesture::~QGesture((QGesture *)this);
  return this;
}
