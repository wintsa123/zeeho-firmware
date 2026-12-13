// 功能：析构 QScreenOrientationChangeEvent 对象。
// 名称：~QScreenOrientationChangeEvent
// 地址：0x41ae887c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreenOrientationChangeEvent::~QScreenOrientationChangeEvent() */

QScreenOrientationChangeEvent * __thiscall
QScreenOrientationChangeEvent::~QScreenOrientationChangeEvent(QScreenOrientationChangeEvent *this)

{
  ~QScreenOrientationChangeEvent(this);
  operator_delete(this);
  return this;
}
