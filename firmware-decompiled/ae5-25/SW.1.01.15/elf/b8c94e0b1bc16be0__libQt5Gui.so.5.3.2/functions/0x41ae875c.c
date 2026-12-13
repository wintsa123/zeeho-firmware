// 功能：析构 QResizeEvent 对象。
// 名称：~QResizeEvent
// 地址：0x41ae875c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResizeEvent::~QResizeEvent() */

QResizeEvent * __thiscall QResizeEvent::~QResizeEvent(QResizeEvent *this)

{
  ~QResizeEvent(this);
  operator_delete(this);
  return this;
}
