// 功能：析构 QGesture 对象。
// 名称：~QGesture
// 地址：0x4188b888
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::~QGesture() */

QGesture * __thiscall QGesture::~QGesture(QGesture *this)

{
  ~QGesture(this);
  operator_delete(this);
  return this;
}
