// 功能：析构 QScrollPrepareEvent 对象。
// 名称：~QScrollPrepareEvent
// 地址：0x41ae8858
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollPrepareEvent::~QScrollPrepareEvent() */

QScrollPrepareEvent * __thiscall
QScrollPrepareEvent::~QScrollPrepareEvent(QScrollPrepareEvent *this)

{
  ~QScrollPrepareEvent(this);
  operator_delete(this);
  return this;
}
