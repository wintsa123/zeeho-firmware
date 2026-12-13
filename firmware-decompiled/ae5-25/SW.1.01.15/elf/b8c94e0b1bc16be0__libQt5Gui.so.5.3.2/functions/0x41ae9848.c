// 功能：析构 QTouchEvent 对象。
// 名称：~QTouchEvent
// 地址：0x41ae9848
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::~QTouchEvent() */

QTouchEvent * __thiscall QTouchEvent::~QTouchEvent(QTouchEvent *this)

{
  ~QTouchEvent(this);
  operator_delete(this);
  return this;
}
