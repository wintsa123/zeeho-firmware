// 功能：析构 QFlickGesture 对象。
// 名称：~QFlickGesture
// 地址：0x4198cc24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFlickGesture::~QFlickGesture() */

QFlickGesture * __thiscall QFlickGesture::~QFlickGesture(QFlickGesture *this)

{
  ~QFlickGesture(this);
  operator_delete(this);
  return this;
}
