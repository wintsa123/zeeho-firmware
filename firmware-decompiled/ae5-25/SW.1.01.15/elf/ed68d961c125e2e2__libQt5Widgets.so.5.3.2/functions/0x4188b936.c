// 功能：析构 QTapGesture 对象。
// 名称：~QTapGesture
// 地址：0x4188b936
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapGesture::~QTapGesture() */

QTapGesture * __thiscall QTapGesture::~QTapGesture(QTapGesture *this)

{
  *(undefined ***)this = &PTR_metaObject_41a289ec;
  QGesture::~QGesture((QGesture *)this);
  return this;
}
